#include <iostream>
using namespace std;

// Lab 5 - While Loop
// Tasks: alphabets Z to A, factorial, natural numbers descending, harmonic series sum, average of N numbers, decimal to binary

void alphabetsReverse() {
    char ch = 'Z';
    while (ch >= 'A') {
        cout << ch << " ";
        ch--;
    }
    cout << endl;
}

void factorialWhileLoop() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return;
    }

    long long fact = 1;
    int i = 1;
    while (i <= num) {
        fact = fact * i;
        i++;
    }

    cout << "Factorial of " << num << " = " << fact << endl;
}

void naturalNumbersDescending() {
    int i = 20;
    while (i >= 1) {
        cout << i << endl;
        i--;
    }
}

void harmonicSeriesSum() {
    int i = 1;
    double sum = 0;

    while (i <= 45) {
        sum = sum + (1.0 / i);
        i++;
    }

    cout << "Sum of series 1 + 1/2 + ... + 1/45 = " << sum << endl;
}

void averageOfNNumbers() {
    int n;
    cout << "How many numbers? ";
    cin >> n;

    int i = 1;
    float sum = 0;
    float num;

    while (i <= n) {
        cout << "Enter number " << i << ": ";
        cin >> num;
        sum = sum + num;
        i++;
    }

    if (n > 0) {
        cout << "Sum = " << sum << endl;
        cout << "Average = " << sum / n << endl;
    } else {
        cout << "No numbers to average." << endl;
    }
}

void decimalToBinary() {
    int num;
    cout << "Enter a decimal number: ";
    cin >> num;

    if (num == 0) {
        cout << "Binary: 0" << endl;
        return;
    }

    int binary[32];
    int i = 0;
    int n = num;

    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    cout << "Binary of " << num << " = ";
    for (int j = i - 1; j >= 0; j--) {
        cout << binary[j];
    }
    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 5: While Loop ===" << endl;
        cout << "1. Alphabets Z to A" << endl;
        cout << "2. Factorial" << endl;
        cout << "3. Natural numbers 1 to 20 (descending)" << endl;
        cout << "4. Sum of series 1 + 1/2 + ... + 1/45" << endl;
        cout << "5. Average of N numbers" << endl;
        cout << "6. Decimal to binary" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            alphabetsReverse();
        } else if (choice == 2) {
            factorialWhileLoop();
        } else if (choice == 3) {
            naturalNumbersDescending();
        } else if (choice == 4) {
            harmonicSeriesSum();
        } else if (choice == 5) {
            averageOfNNumbers();
        } else if (choice == 6) {
            decimalToBinary();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
