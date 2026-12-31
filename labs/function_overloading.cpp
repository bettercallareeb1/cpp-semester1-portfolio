#include <iostream>
using namespace std;

// Lab 11 - Overloading
// Tasks: swap using reference, area overloading, sum overloading (unlimited numbers)

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int areasquare(int side) {
    return side * side;
}

float arearectangle(float length, float width) {
    return length * width;
}

float areacircle(float radius) {
    return 3.14159 * radius * radius;
}

int sum(int a, int b) {
    return a + b;
}

float sum(float a, float b) {
    return a + b;
}

void swapByReferenceTask() {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;

    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swap: x = " << x << ", y = " << y << endl;
}

void areaOverloadingTask() {
    int side;
    float length, width, radius;

    cout << "Enter side of square: ";
    cin >> side;
    cout << "Area of square = " << areasquare(side) << endl;

    cout << "Enter length and width of rectangle: ";
    cin >> length >> width;
    cout << "Area of rectangle = " << arearectangle(length, width) << endl;

    cout << "Enter radius of circle: ";
    cin >> radius;
    cout << "Area of circle = " << areacircle(radius) << endl;
}

void sumOverloadingTask() {
    char type, more;
    int count = 1;

    cout << "Enter type (I for integer, D for double): ";
    cin >> type;

    if (type == 'I' || type == 'i') {
        int value, total = 0;
        do {
            cout << "Enter number " << count << ": ";
            cin >> value;
            total = sum(total, value);
            count++;
            cout << "Add more numbers? (y/n): ";
            cin >> more;
        } while (more == 'y' || more == 'Y');
        cout << "Total sum = " << total << endl;
    } else if (type == 'D' || type == 'd') {
        float value, total = 0;
        do {
            cout << "Enter number " << count << ": ";
            cin >> value;
            total = sum(total, value);
            count++;
            cout << "Add more numbers? (y/n): ";
            cin >> more;
        } while (more == 'y' || more == 'Y');
        cout << "Total sum = " << total << endl;
    } else {
        cout << "Invalid type." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 11: Function Overloading ===" << endl;
        cout << "1. Swap using reference arguments" << endl;
        cout << "2. Area overloading (square, rectangle, circle)" << endl;
        cout << "3. Sum overloading (unlimited numbers)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            swapByReferenceTask();
        } else if (choice == 2) {
            areaOverloadingTask();
        } else if (choice == 3) {
            sumOverloadingTask();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
