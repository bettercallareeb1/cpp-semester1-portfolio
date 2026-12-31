#include <iostream>
using namespace std;

int main() {
    int num;
    int binary[32];
    int i = 0;

    cout << "Enter a decimal number: ";
    cin >> num;

    if (num == 0) {
        cout << "Binary: 0" << endl;
        return 0;
    }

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

    return 0;
}
