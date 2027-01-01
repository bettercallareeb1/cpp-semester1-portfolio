#include <iostream>
using namespace std;

int main() {
    int speed;
    cout << "Enter 33, 45, or 78: ";
    cin >> speed;

    switch (speed) {
        case 33:
            cout << "LP album" << endl;
            break;
        case 45:
            cout << "Single selection" << endl;
            break;
        case 78:
            cout << "Obsolete format" << endl;
            break;
        default:
            cout << "Unknown speed" << endl;
    }

    return 0;
}
