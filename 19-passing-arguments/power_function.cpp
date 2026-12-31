#include <iostream>
using namespace std;

double power(double n, int p = 2) {
    double result = 1;

    for (int i = 0; i < p; i++) {
        result = result * n;
    }

    return result;
}

int main() {
    double n;
    int p;
    char choice;

    cout << "Enter a number: ";
    cin >> n;
    cout << "Do you want to enter power? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        cout << "Enter power: ";
        cin >> p;
        cout << n << " raised to " << p << " = " << power(n, p) << endl;
    } else {
        cout << n << " raised to 2 = " << power(n) << endl;
    }

    return 0;
}
