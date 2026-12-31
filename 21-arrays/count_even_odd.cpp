#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "How many numbers? ";
    cin >> n;

    int arr[100];
    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;

    return 0;
}
