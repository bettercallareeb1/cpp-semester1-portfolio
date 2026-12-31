#include <iostream>
using namespace std;

int maxint(int arr[], int size) {
    int maxIndex = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    return maxIndex;
}

int main() {
    int n;

    cout << "How many numbers? ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> arr[i];
    }

    int index = maxint(arr, n);

    cout << "Largest element = " << arr[index] << endl;
    cout << "Index = " << index << endl;

    return 0;
}
