#include <iostream>
using namespace std;

int main() {
    int num;
    int octal[32];
    int i = 0;

    cout << "Enter a decimal number: ";
    cin >> num;

    if (num == 0) {
        cout << "Octal: 0" << endl;
        return 0;
    }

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

    return 0;
}
