#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter marks (out of 100): ";
    cin >> marks;

    if (marks >= 90 && marks <= 100) {
        cout << "Grade: A" << endl;
    } else if (marks >= 70 && marks < 90) {
        cout << "Grade: B" << endl;
    } else if (marks >= 50 && marks < 70) {
        cout << "Grade: C" << endl;
    } else if (marks >= 0 && marks < 50) {
        cout << "Grade: F" << endl;
    } else {
        cout << "Invalid marks." << endl;
    }

    return 0;
}
