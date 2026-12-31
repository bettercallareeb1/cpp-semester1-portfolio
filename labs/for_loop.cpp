#include <iostream>
using namespace std;

// Lab 4 - For Loop
// Tasks: multiplication table, sum of odd numbers, factorial

void multiplicationTable() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

void sumOfOddNumbers() {
    int sum = 0;
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) {
            sum = sum + i;
        }
    }
    cout << "Sum of odd numbers from 1 to 10 = " << sum << endl;
}

void factorialForLoop() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return;
    }

    long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }

    cout << "Factorial of " << num << " = " << fact << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 4: For Loop ===" << endl;
        cout << "1. Multiplication table" << endl;
        cout << "2. Sum of odd numbers (1 to 10)" << endl;
        cout << "3. Factorial" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            multiplicationTable();
        } else if (choice == 2) {
            sumOfOddNumbers();
        } else if (choice == 3) {
            factorialForLoop();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
