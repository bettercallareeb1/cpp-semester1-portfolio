#include <iostream>
using namespace std;

int areasquare(int side) {
    return side * side;
}

float arearectangle(float length, float width) {
    return length * width;
}

float areacircle(float radius) {
    return 3.14159 * radius * radius;
}

int main() {
    int side;
    float length, width, radius;

    cout << "Enter side of square: ";
    cin >> side;
    cout << "Area of square = " << areasquare(side) << endl;

    cout << "Enter length and width of rectangle: ";
    cin >> length >> width;
    cout << "Area of rectangle = " << arearectangle(length, width) << endl;

    cout << "Enter radius of circle: ";
    cin >> radius;
    cout << "Area of circle = " << areacircle(radius) << endl;

    return 0;
}
