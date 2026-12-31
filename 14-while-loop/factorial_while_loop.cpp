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

    while (i <= num) {
        fact = fact * i;
        i++;
    }

    cout << "Factorial of " << num << " = " << fact << endl;
    return 0;
}
