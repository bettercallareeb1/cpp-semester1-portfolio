#include <iostream>
using namespace std;

// Lab 6 - Do-While Loop
// Tasks: print 20 to 1, factorial, decimal to octal

void twentyToOne() {
    int i = 20;
    do {
        cout << i << endl;
        i--;
    } while (i >= 1);
}

void factorialDoWhile() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return;
    }

    if (num == 0) {
        cout << "Factorial of 0 = 1" << endl;
        return;
    }

    long long fact = 1;
    int i = 1;
    do {
        fact = fact * i;
        i++;
    } while (i <= num);

    cout << "Factorial of " << num << " = " << fact << endl;
}

void decimalToOctal() {
    int num;
    cout << "Enter a decimal number: ";
    cin >> num;

    if (num == 0) {
        cout << "Octal: 0" << endl;
        return;
    }

    int octal[32];
    int i = 0;
    int n = num;

    do {
        octal[i] = n % 8;
        n = n / 8;
        i++;
    } while (n > 0);

    cout << "Octal of " << num << " = ";
    for (int j = i - 1; j >= 0; j--) {
        cout << octal[j];
    }
    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 6: Do-While Loop ===" << endl;
        cout << "1. First 20 natural numbers (descending)" << endl;
        cout << "2. Factorial" << endl;
        cout << "3. Decimal to octal" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            twentyToOne();
        } else if (choice == 2) {
            factorialDoWhile();
        } else if (choice == 3) {
            decimalToOctal();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
