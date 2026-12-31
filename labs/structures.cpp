#include <iostream>
#include <string>
using namespace std;

// Lab 8 - Structures
// Tasks: time to total seconds, phone structure, student record

struct Time {
    int hours;
    int minutes;
    int seconds;
};

struct Phone {
    int areaCode;
    int exchange;
    int number;
};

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

void timeToSeconds() {
    Time t;
    cout << "Enter hours: ";
    cin >> t.hours;
    cout << "Enter minutes: ";
    cin >> t.minutes;
    cout << "Enter seconds: ";
    cin >> t.seconds;

    long totalSeconds = (t.hours * 3600) + (t.minutes * 60) + t.seconds;
    cout << "Time: " << t.hours << ":" << t.minutes << ":" << t.seconds << endl;
    cout << "Total seconds = " << totalSeconds << endl;
}

void phoneNumbers() {
    Phone phone1 = {212, 767, 8900};
    Phone phone2;

    cout << "Enter area code: ";
    cin >> phone2.areaCode;
    cout << "Enter exchange: ";
    cin >> phone2.exchange;
    cout << "Enter number: ";
    cin >> phone2.number;

    cout << "My number is (" << phone1.areaCode << ") "
         << phone1.exchange << "-" << phone1.number << endl;
    cout << "Your number is (" << phone2.areaCode << ") "
         << phone2.exchange << "-" << phone2.number << endl;
}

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

void studentRecord() {
    Student st;
    float totalCredits = 0;
    float totalPoints = 0;

    cout << "Enter student name: ";
    cin.ignore();
    getline(cin, st.name);
    cout << "Enter enrollment number: ";
    cin >> st.en_no;

    for (int i = 0; i < 3; i++) {
        cout << "\nSubject " << i + 1 << " name: ";
        cin >> st.subjects[i];
        cout << "Credit hours: ";
        cin >> st.cr_hrs[i];
        cout << "Quiz marks: ";
        cin >> st.q_marks[i];
        cout << "Assignment marks: ";
        cin >> st.a_marks[i];
        cout << "Midterm marks: ";
        cin >> st.m_marks[i];
        cout << "Final marks: ";
        cin >> st.f_marks[i];

        float total = st.q_marks[i] + st.a_marks[i] + st.m_marks[i] + st.f_marks[i];
        st.grades[i] = getGrade(total);
        totalPoints += gradePoints(st.grades[i]) * st.cr_hrs[i];
        totalCredits += st.cr_hrs[i];
    }

    st.gpa = (totalCredits > 0) ? (totalPoints / totalCredits) : 0;

    cout << "\n--- Student Record ---" << endl;
    cout << "Name: " << st.name << endl;
    cout << "Enrollment No: " << st.en_no << endl;
    cout << "\nSubject\tCrHrs\tQuiz\tAssign\tMid\tFinal\tTotal\tGrade" << endl;

    for (int i = 0; i < 3; i++) {
        float total = st.q_marks[i] + st.a_marks[i] + st.m_marks[i] + st.f_marks[i];
        cout << st.subjects[i] << "\t"
             << st.cr_hrs[i] << "\t"
             << st.q_marks[i] << "\t"
             << st.a_marks[i] << "\t"
             << st.m_marks[i] << "\t"
             << st.f_marks[i] << "\t"
             << total << "\t"
             << st.grades[i] << endl;
    }

    cout << "\nGPA: " << st.gpa << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 8: Structures ===" << endl;
        cout << "1. Time to total seconds" << endl;
        cout << "2. Phone structure" << endl;
        cout << "3. Student record" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            timeToSeconds();
        } else if (choice == 2) {
            phoneNumbers();
        } else if (choice == 3) {
            studentRecord();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
