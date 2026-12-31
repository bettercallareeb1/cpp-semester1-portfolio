#include <iostream>
using namespace std;

// Lab 10 - Passing Arguments
// Tasks: larger of two distances, power function with default argument

struct Distance {
    int feet;
    int inches;
};

Distance largerDistance(Distance d1, Distance d2) {
    int total1 = d1.feet * 12 + d1.inches;
    int total2 = d2.feet * 12 + d2.inches;

    if (total1 >= total2) {
        return d1;
    }
    return d2;
}

double power(double n, int p = 2) {
    double result = 1;
    for (int i = 0; i < p; i++) {
        result = result * n;
    }
    return result;
}

void largerDistanceTask() {
    Distance d1, d2;

    cout << "Enter first distance (feet inches): ";
    cin >> d1.feet >> d1.inches;
    cout << "Enter second distance (feet inches): ";
    cin >> d2.feet >> d2.inches;

    Distance larger = largerDistance(d1, d2);
    cout << "Larger distance = " << larger.feet << " feet " << larger.inches << " inches" << endl;
}

void powerTask() {
    double n;
    char choice;

    cout << "Enter a number: ";
    cin >> n;
    cout << "Do you want to enter power? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        int p;
        cout << "Enter power: ";
        cin >> p;
        cout << n << " raised to " << p << " = " << power(n, p) << endl;
    } else {
        cout << n << " raised to 2 = " << power(n) << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 10: Passing Arguments ===" << endl;
        cout << "1. Larger of two distances" << endl;
        cout << "2. Power function (default argument)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            largerDistanceTask();
        } else if (choice == 2) {
            powerTask();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
