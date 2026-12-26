#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

float sum(float a, float b) {
    return a + b;
}

int main() {
    char type, more;
    int n = 1;

    cout << "D-Double and I-Integer\n";
    cout << "Enter Type of Input: ";
    cin >> type;

    switch (type) {
        case 'I':
        case 'i': {
            int total = 0, x;
            do {
                cout << "Input Number " << n++ << ": ";
                cin >> x;
                total = sum(total, x);      // int version
                cout << "Add more numbers? (y/n): ";
                cin >> more;
            } while (more == 'y' || more == 'Y');
            cout << "Total Sum = " << total << endl;
            break;
        }
        case 'D':
        case 'd': {
            float total = 0, x;
            do {
                cout << "Input Number " << n++ << ": ";
                cin >> x;
                total = sum(total, x);      // float version
                cout << "Add more numbers? (y/n): ";
                cin >> more;
            } while (more == 'y' || more == 'Y');
            cout << "Total Sum = " << total << endl;
            break;
        }
        default:
            cout << "Invalid type!" << endl;
    }
    return 0;
}
