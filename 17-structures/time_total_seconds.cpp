#include <iostream>
using namespace std;

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    Time t;
    long totalSeconds;

    cout << "Enter hours: ";
    cin >> t.hours;
    cout << "Enter minutes: ";
    cin >> t.minutes;
    cout << "Enter seconds: ";
    cin >> t.seconds;

    totalSeconds = (t.hours * 3600) + (t.minutes * 60) + t.seconds;

    cout << "Time: " << t.hours << ":" << t.minutes << ":" << t.seconds << endl;
    cout << "Total seconds = " << totalSeconds << endl;

    return 0;
}
