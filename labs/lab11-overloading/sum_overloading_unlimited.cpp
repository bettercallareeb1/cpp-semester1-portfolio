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
    int count = 1;

    cout << "Enter type (I for integer, D for double): ";
    cin >> type;

    if (type == 'I' || type == 'i') {
        int value, total = 0;
        do {
            cout << "Enter number " << count << ": ";
            cin >> value;
            total = sum(total, value);
            count++;
            cout << "Add more numbers? (y/n): ";
            cin >> more;
        } while (more == 'y' || more == 'Y');
        cout << "Total sum = " << total << endl;
    } else if (type == 'D' || type == 'd') {
        float value, total = 0;
        do {
            cout << "Enter number " << count << ": ";
            cin >> value;
            total = sum(total, value);
            count++;
            cout << "Add more numbers? (y/n): ";
            cin >> more;
        } while (more == 'y' || more == 'Y');
        cout << "Total sum = " << total << endl;
    } else {
        cout << "Invalid type." << endl;
    }

    return 0;
}
