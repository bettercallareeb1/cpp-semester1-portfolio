#include <iostream>
using namespace std;

void addarrays(float *a, float *b, float *c, int size) {
    for (int i = 0; i < size; i++) {
        *(c + i) = *(a + i) + *(b + i);
    }
}

int main() {
    int size;

    cout << "Enter size of arrays: ";
    cin >> size;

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

    return 0;
}
