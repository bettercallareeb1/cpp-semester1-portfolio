#include <iostream>
using namespace std;

float calculateCharges(float hours) {
    float charge = 2.00;

    if (hours <= 3) {
        charge = 2.00;
    } else {
        float extra = hours - 3;
        int extraHours = (int)extra;
        if (extra > extraHours) {
            extraHours++;
        }
        charge = 2.00 + extraHours * 0.50;
    }

    if (charge > 10.00) {
        charge = 10.00;
    }

    return charge;
}

int main() {
    float hours1, hours2, hours3;
    float charge1, charge2, charge3;

    cout << "Enter hours for customer 1: ";
    cin >> hours1;
    cout << "Enter hours for customer 2: ";
    cin >> hours2;
    cout << "Enter hours for customer 3: ";
    cin >> hours3;

    charge1 = calculateCharges(hours1);
    charge2 = calculateCharges(hours2);
    charge3 = calculateCharges(hours3);

    cout << "\nCar\tHours\tCharge" << endl;
    cout << "1\t" << hours1 << "\t" << charge1 << endl;
    cout << "2\t" << hours2 << "\t" << charge2 << endl;
    cout << "3\t" << hours3 << "\t" << charge3 << endl;
    cout << "TOTAL\t" << hours1 + hours2 + hours3 << "\t" << charge1 + charge2 + charge3 << endl;

    return 0;
}
