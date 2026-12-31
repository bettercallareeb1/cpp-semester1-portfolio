#include <iostream>
using namespace std;

int main() {
    char choice;

    cout << "Color Menu" << endl;
    cout << "R - Red" << endl;
    cout << "W - White" << endl;
    cout << "B - Blue" << endl;
    cout << "Y - Yellow" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 'R':
        case 'r':
            cout << "You chose Red." << endl;
            break;
        case 'W':
        case 'w':
            cout << "You chose White." << endl;
            break;
        case 'B':
        case 'b':
            cout << "You chose Blue." << endl;
            break;
        case 'Y':
        case 'y':
            cout << "You chose Yellow." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}
