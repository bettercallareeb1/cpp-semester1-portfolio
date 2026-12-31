#include <iostream>
using namespace std;

char uppercase(char ch) {
    if (ch >= 'a' && ch <= 'z') {
        return ch - 32;
    }
    return ch;
}

int main() {
    char ch;

    cout << "Enter a small letter: ";
    cin >> ch;

    cout << "Uppercase: " << uppercase(ch) << endl;
    return 0;
}
