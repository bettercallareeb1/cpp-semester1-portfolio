#include <iostream>
using namespace std;

// Lab 2 - First Program
// Tasks: print message, variables, arithmetic operators, swap two numbers, circle area/circumference

void printMessage() {
    cout << "This is my first C++ program." << endl;
}

void variableDeclaration() {
    int age = 19;
    float height = 5.9;
    char grade = 'A';
    string name = "Areeb";

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "Grade: " << grade << endl;
}

void arithmeticOperators() {
    int x = 15;
    int y = 4;

    cout << "x = " << x << ", y = " << y << endl;
    cout << "x + y = " << x + y << endl;
    cout << "x - y = " << x - y << endl;
    cout << "x * y = " << x * y << endl;
    cout << "x / y = " << x / y << endl;
    cout << "x % y = " << x % y << endl;
}

void swapTwoNumbers() {
    int a, b, temp;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "After swapping: a = " << a << ", b = " << b << endl;
}

void circleAreaCircumference() {
    const float pi = 3.14159;
    float radius;

    cout << "Enter the radius of the circle = ";
    cin >> radius;

    float area = pi * radius * radius;
    float circumference = 2 * pi * radius;

    cout << "The area of circle is = " << area << endl;
    cout << "The circumference of circle is = " << circumference << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 2: First Program ===" << endl;
        cout << "1. Print a message" << endl;
        cout << "2. Variable declaration" << endl;
        cout << "3. Arithmetic operators" << endl;
        cout << "4. Swap two numbers" << endl;
        cout << "5. Area and circumference of circle" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            printMessage();
        } else if (choice == 2) {
            variableDeclaration();
        } else if (choice == 3) {
            arithmeticOperators();
        } else if (choice == 4) {
            swapTwoNumbers();
        } else if (choice == 5) {
            circleAreaCircumference();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
