#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int en_no;
    string subjects[3];
    int cr_hrs[3];
    float q_marks[3];
    float a_marks[3];
    float m_marks[3];
    float f_marks[3];
    char grades[3];
    float gpa;
};

char getGrade(float total) {
    if (total >= 85) return 'A';
    if (total >= 70) return 'B';
    if (total >= 60) return 'C';
    if (total >= 50) return 'D';
    return 'F';
}

float gradePoints(char grade) {
    if (grade == 'A') return 4.0;
    if (grade == 'B') return 3.0;
    if (grade == 'C') return 2.0;
    if (grade == 'D') return 1.0;
    return 0.0;
}

int main() {
    Student st_record;
    float totalCredits = 0;
    float totalPoints = 0;

    cout << "Enter student name: ";
    cin.ignore();
    getline(cin, st_record.name);
    cout << "Enter enrollment number: ";
    cin >> st_record.en_no;

    for (int i = 0; i < 3; i++) {
        cout << "\nSubject " << i + 1 << " name: ";
        cin >> st_record.subjects[i];
        cout << "Credit hours: ";
        cin >> st_record.cr_hrs[i];
        cout << "Quiz marks: ";
        cin >> st_record.q_marks[i];
        cout << "Assignment marks: ";
        cin >> st_record.a_marks[i];
        cout << "Midterm marks: ";
        cin >> st_record.m_marks[i];
        cout << "Final marks: ";
        cin >> st_record.f_marks[i];

        float total = st_record.q_marks[i] + st_record.a_marks[i] + st_record.m_marks[i] + st_record.f_marks[i];
        st_record.grades[i] = getGrade(total);
        totalPoints += gradePoints(st_record.grades[i]) * st_record.cr_hrs[i];
        totalCredits += st_record.cr_hrs[i];
    }

    st_record.gpa = totalPoints / totalCredits;

    cout << "\n--- Student Record ---" << endl;
    cout << "Name: " << st_record.name << endl;
    cout << "Enrollment No: " << st_record.en_no << endl;
    cout << "\nSubject\tCrHrs\tQuiz\tAssign\tMid\tFinal\tTotal\tGrade" << endl;

    for (int i = 0; i < 3; i++) {
        float total = st_record.q_marks[i] + st_record.a_marks[i] + st_record.m_marks[i] + st_record.f_marks[i];
        cout << st_record.subjects[i] << "\t"
             << st_record.cr_hrs[i] << "\t"
             << st_record.q_marks[i] << "\t"
             << st_record.a_marks[i] << "\t"
             << st_record.m_marks[i] << "\t"
             << st_record.f_marks[i] << "\t"
             << total << "\t"
             << st_record.grades[i] << endl;
    }

    cout << "\nGPA: " << st_record.gpa << endl;
    return 0;
}
