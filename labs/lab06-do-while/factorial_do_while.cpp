#include <iostream>
using namespace std;

int main() {
    int num;
    long long fact = 1;
    int i = 1;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return 0;
    }

    if (num == 0) {
        cout << "Factorial of 0 = 1" << endl;
        return 0;
    }

    do {
        fact = fact * i;
        i++;
    } while (i <= num);

    cout << "Factorial of " << num << " = " << fact << endl;
    return 0;
}
