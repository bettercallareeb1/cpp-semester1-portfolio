#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int *ptr = arr;

    cout << "Enter 5 values:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Value " << i + 1 << ": ";
        cin >> *(ptr + i);
    }

    cout << "Values in reverse order: ";
    for (int i = 4; i >= 0; i--) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    return 0;
}
