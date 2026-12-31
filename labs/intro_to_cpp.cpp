#include <iostream>
using namespace std;

// Lab 1 - Intro to C++
// Tasks: print a salutation, basic math operations, escape sequences

void printSalutation() {
    cout << "Assalam-o-Alaikum!" << endl;
    cout << "Welcome to C++ programming." << endl;
}

void basicMathOperations() {
    int a = 20;
    int b = 5;

    cout << "a = " << a << ", b = " << b << endl;
    cout << "Sum = " << a + b << endl;
    cout << "Difference = " << a - b << endl;
    cout << "Product = " << a * b << endl;
    cout << "Quotient = " << a / b << endl;
    cout << "Remainder = " << a % b << endl;
}

void escapeSequences() {
    cout << "Name:\tAreeb Ahmed" << endl;
    cout << "University:\tNUML Islamabad" << endl;
    cout << "Program:\tBS Artificial Intelligence" << endl;
    cout << "Message:\t\"Learning C++ step by step\"" << endl;
    cout << "Path:\tC:\\Users\\Areeb" << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 1: Intro to C++ ===" << endl;
        cout << "1. Print salutation" << endl;
        cout << "2. Basic math operations" << endl;
        cout << "3. Escape sequences" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            printSalutation();
        } else if (choice == 2) {
            basicMathOperations();
        } else if (choice == 3) {
            escapeSequences();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
