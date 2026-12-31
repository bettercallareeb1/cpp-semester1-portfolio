#include <iostream>
using namespace std;

// Lab 3 - Decision Making
// Tasks: even/odd, grade calculator (nested if-else), telephone bill

void evenOrOdd() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num % 2 == 0) {
        cout << num << " is even." << endl;
    } else {
        cout << num << " is odd." << endl;
    }
}

void gradeCalculator() {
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
}

void telephoneBill() {
    int calls;
    cout << "Enter number of calls: ";
    cin >> calls;

    float rate, meter;
    if (calls <= 100) {
        rate = 0.80;
        meter = 250;
    } else if (calls <= 250) {
        rate = 1.00;
        meter = 350;
    } else {
        rate = 1.25;
        meter = 500;
    }

    float total = (calls * rate) + meter;
    cout << "Calls: " << calls << endl;
    cout << "Call charges: Rs. " << calls * rate << endl;
    cout << "Meter charges: Rs. " << meter << endl;
    cout << "Total bill: Rs. " << total << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 3: Decision Making ===" << endl;
        cout << "1. Even or odd" << endl;
        cout << "2. Grade calculator (nested if-else)" << endl;
        cout << "3. Telephone bill" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            evenOrOdd();
        } else if (choice == 2) {
            gradeCalculator();
        } else if (choice == 3) {
            telephoneBill();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
