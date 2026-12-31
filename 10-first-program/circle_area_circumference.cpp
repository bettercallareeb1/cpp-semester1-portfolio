#include <iostream>
using namespace std;

int main() {
    const float pi = 3.14159;
    float radius, area, circumference;

    cout << "Enter the radius of the circle = ";
    cin >> radius;

    area = pi * radius * radius;
    circumference = 2 * pi * radius;

    cout << "The area of circle is = " << area << endl;
    cout << "The circumference of circle is = " << circumference << endl;

    return 0;
}
