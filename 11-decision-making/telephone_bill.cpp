#include <iostream>
using namespace std;

int main() {
    int calls;
    float rate, meter, total;

    cout << "Enter number of calls: ";
    cin >> calls;

    if (calls <= 100) {
        rate = 0.80;
        meter = 250;
    } else if (calls <= 250) {
        rate = 1.00;
        meter = 350;
    } else {
        rate = 1.25;
        meter = 500;
    }

    total = (calls * rate) + meter;

    cout << "Calls: " << calls << endl;
    cout << "Call charges: Rs. " << calls * rate << endl;
    cout << "Meter charges: Rs. " << meter << endl;
    cout << "Total bill: Rs. " << total << endl;

    return 0;
}
