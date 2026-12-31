#include <iostream>
using namespace std;

int main() {
    float a, b, result;
    char op, choice;

    do {
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter operator (+, -, *, /): ";
        cin >> op;
        cout << "Enter second number: ";
        cin >> b;

        switch (op) {
            case '+':
                result = a + b;
                cout << "Result = " << result << endl;
                break;
            case '-':
                result = a - b;
                cout << "Result = " << result << endl;
                break;
            case '*':
                result = a * b;
                cout << "Result = " << result << endl;
                break;
            case '/':
                if (b != 0) {
                    result = a / b;
                    cout << "Result = " << result << endl;
                } else {
                    cout << "Cannot divide by zero." << endl;
                }
                break;
            default:
                cout << "Invalid operator." << endl;
        }

        cout << "Do another (y/n)? ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
