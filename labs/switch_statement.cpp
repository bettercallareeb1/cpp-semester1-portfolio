#include <iostream>
using namespace std;

// Lab 7 - Switch Statement
// Tasks: four-function calculator, simple arithmetic menu, color menu

void calculator() {
    char again;
    do {
        float a, b;
        char op;

        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter operator (+, -, *, /): ";
        cin >> op;
        cout << "Enter second number: ";
        cin >> b;

        switch (op) {
            case '+':
                cout << "Result = " << a + b << endl;
                break;
            case '-':
                cout << "Result = " << a - b << endl;
                break;
            case '*':
                cout << "Result = " << a * b << endl;
                break;
            case '/':
                if (b != 0) {
                    cout << "Result = " << a / b << endl;
                } else {
                    cout << "Cannot divide by zero." << endl;
                }
                break;
            default:
                cout << "Invalid operator." << endl;
        }

        cout << "Do another (y/n)? ";
        cin >> again;
    } while (again == 'y' || again == 'Y');
}

void arithmeticMenu() {
    int a, b, choice;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    cout << "1. Add" << endl;
    cout << "2. Subtract" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Sum = " << a + b << endl;
            break;
        case 2:
            cout << "Difference = " << a - b << endl;
            break;
        case 3:
            cout << "Product = " << a * b << endl;
            break;
        case 4:
            if (b != 0) {
                cout << "Quotient = " << (float)a / b << endl;
            } else {
                cout << "Cannot divide by zero." << endl;
            }
            break;
        default:
            cout << "Invalid choice." << endl;
    }
}

void colorMenu() {
    char choice;

    cout << "Color Menu" << endl;
    cout << "R - Red" << endl;
    cout << "W - White" << endl;
    cout << "B - Blue" << endl;
    cout << "Y - Yellow" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 'R':
        case 'r':
            cout << "You chose Red." << endl;
            break;
        case 'W':
        case 'w':
            cout << "You chose White." << endl;
            break;
        case 'B':
        case 'b':
            cout << "You chose Blue." << endl;
            break;
        case 'Y':
        case 'y':
            cout << "You chose Yellow." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 7: Switch Statement ===" << endl;
        cout << "1. Calculator (with do-while)" << endl;
        cout << "2. Simple arithmetic menu" << endl;
        cout << "3. Color menu" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            calculator();
        } else if (choice == 2) {
            arithmeticMenu();
        } else if (choice == 3) {
            colorMenu();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
