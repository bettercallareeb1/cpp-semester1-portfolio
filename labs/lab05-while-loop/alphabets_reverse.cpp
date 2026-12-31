#include <iostream>
using namespace std;

int main() {
    char ch = 'Z';

    while (ch >= 'A') {
        cout << ch << " ";
        ch--;
    }
    cout << endl;

    return 0;
}
