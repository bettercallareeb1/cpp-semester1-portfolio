#include <iostream>
using namespace std;

int main() {
    int i = 1;
    double sum = 0;

    while (i <= 45) {
        sum = sum + (1.0 / i);
        i++;
    }

    cout << "Sum of series 1 + 1/2 + ... + 1/45 = " << sum << endl;
    return 0;
}
