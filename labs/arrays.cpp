#include <iostream>
using namespace std;

// Lab 12 - Arrays
// Tasks: count even and odd numbers, largest element and its index

void countEvenOdd() {
    int n;
    cout << "How many numbers? ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Please enter a number between 1 and 100." << endl;
        return;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> arr[i];
    }

    int evenCount = 0;
    int oddCount = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;
}

int maxint(int arr[], int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

void largestElementTask() {
    int n;
    cout << "How many numbers? ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Please enter a number between 1 and 100." << endl;
        return;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> arr[i];
    }

    int index = maxint(arr, n);
    cout << "Largest element = " << arr[index] << endl;
    cout << "Index = " << index << endl;
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 12: Arrays ===" << endl;
        cout << "1. Count even and odd numbers" << endl;
        cout << "2. Largest element and its index" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            countEvenOdd();
        } else if (choice == 2) {
            largestElementTask();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
