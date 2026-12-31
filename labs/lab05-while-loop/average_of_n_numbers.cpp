#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    float num, sum = 0;

    cout << "How many numbers? ";
    cin >> n;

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

    return 0;
}
