#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;

    for (int i = 1; i <= 5; i++) {
        cout << "Enter a number: ";
        cin >> number;

        if (number > 50) {
            cout << "The number is greater than 50 and won't be calculated." << endl;
            continue;
        }

        sum = sum + number;
    }

    cout << "The sum is " << sum << endl;
    return 0;
}
