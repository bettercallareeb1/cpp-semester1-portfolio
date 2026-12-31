#include <iostream>
using namespace std;

// Lab 14 - Pointers
// Tasks: swap using pointers, prime check, reverse array with pointer, add arrays with pointers

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

bool isPrime(int *num) {
    int n = *num;
    if (n <= 1) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void addarrays(float *a, float *b, float *c, int size) {
    for (int i = 0; i < size; i++) {
        *(c + i) = *(a + i) + *(b + i);
    }
}

void swapUsingPointersTask() {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;

    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swapValues(&x, &y);
    cout << "After swap: x = " << x << ", y = " << y << endl;
}

void primeUsingPointerTask() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPrime(&num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }
}

void reverseArrayPointerTask() {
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
}

void addArraysPointerTask() {
    int size;
    cout << "Enter size of arrays: ";
    cin >> size;

    if (size <= 0 || size > 100) {
        cout << "Please enter a size between 1 and 100." << endl;
        return;
    }

    float a[100], b[100], c[100];

    cout << "Enter elements of first array:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "a[" << i << "]: ";
        cin >> *(a + i);
    }

    cout << "Enter elements of second array:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "b[" << i << "]: ";
        cin >> *(b + i);
    }

    addarrays(a, b, c, size);

    cout << "Result array:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "c[" << i << "] = " << *(c + i) << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n=== Lab 14: Pointers ===" << endl;
        cout << "1. Swap two values using pointers" << endl;
        cout << "2. Check prime number using pointer" << endl;
        cout << "3. Print 5 array values in reverse using pointer" << endl;
        cout << "4. Add two arrays into third using pointers" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            swapUsingPointersTask();
        } else if (choice == 2) {
            primeUsingPointerTask();
        } else if (choice == 3) {
            reverseArrayPointerTask();
        } else if (choice == 4) {
            addArraysPointerTask();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
