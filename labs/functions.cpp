#include <iostream>
using namespace std;

// Lab 9 - Functions
// Tasks: reverse digits, uppercase letter, parking garage charges

int reverseNumber(int num) {
    int reversed = 0;
    int n = num;
    if (n < 0) n = -n;

    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }

    if (num < 0) reversed = -reversed;
    return reversed;
}

char uppercase(char ch) {
    if (ch >= 'a' && ch <= 'z') {
        return ch - 32;
    }
    return ch;
}

float calculateCharges(float hours) {
    float charge = 2.00;

    if (hours <= 3) {
        charge = 2.00;
    } else {
        float extra = hours - 3;
        int extraHours = (int)extra;
        if (extra > extraHours) {
            extraHours++;
        }
        charge = 2.00 + extraHours * 0.50;
    }

    if (charge > 10.00) {
        charge = 10.00;
    }
    if (hours <= 0) {
        charge = 0;
    }

    return charge;
}

void reverseDigitsTask() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Reversed number = " << reverseNumber(num) << endl;
}

void uppercaseTask() {
    char ch;
    cout << "Enter a letter: ";
    cin >> ch;
    cout << "Uppercase: " << uppercase(ch) << endl;
}

void parkingGarageTask() {
    float hours[3];
    float charges[3];
    float totalHours = 0;
    float totalCharges = 0;

    for (int i = 0; i < 3; i++) {
        cout << "Enter hours for customer " << i + 1 << ": ";
        cin >> hours[i];
        charges[i] = calculateCharges(hours[i]);
        totalHours += hours[i];
        totalCharges += charges[i];
    }

    cout << "\nCar\tHours\tCharge" << endl;
    for (int i = 0; i < 3; i++) {
        cout << (i + 1) << "\t" << hours[i] << "\t" << charges[i] << endl;
    }
    cout << "TOTAL\t" << totalHours << "\t" << totalCharges << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 9: Functions ===" << endl;
        cout << "1. Reverse digits of a number" << endl;
        cout << "2. Convert small letter to capital" << endl;
        cout << "3. Parking garage charges" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            reverseDigitsTask();
        } else if (choice == 2) {
            uppercaseTask();
        } else if (choice == 3) {
            parkingGarageTask();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
