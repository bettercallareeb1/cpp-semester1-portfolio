#include <iostream>
using namespace std;

// Lab 4 - Patterns (For Loop)
// Tasks: number triangle, star pattern

void numberTriangle() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
}

void starPattern() {
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    for (int i = 6; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 4: Patterns ===" << endl;
        cout << "1. Number triangle (1 to 1-10)" << endl;
        cout << "2. Star pattern" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            numberTriangle();
        } else if (choice == 2) {
            starPattern();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
