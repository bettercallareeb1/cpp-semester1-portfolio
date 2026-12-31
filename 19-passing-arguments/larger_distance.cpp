#include <iostream>
using namespace std;

struct Distance {
    int feet;
    int inches;
};

Distance largerDistance(Distance d1, Distance d2) {
    int total1 = d1.feet * 12 + d1.inches;
    int total2 = d2.feet * 12 + d2.inches;

    if (total1 >= total2) {
        return d1;
    }
    return d2;
}

int main() {
    Distance d1, d2, larger;

    cout << "Enter first distance (feet inches): ";
    cin >> d1.feet >> d1.inches;
    cout << "Enter second distance (feet inches): ";
    cin >> d2.feet >> d2.inches;

    larger = largerDistance(d1, d2);

    cout << "Larger distance = " << larger.feet << " feet " << larger.inches << " inches" << endl;
    return 0;
}
