#include <iostream>
using namespace std;

void starline() {
    for (int j = 0; j < 45; j++) {
        cout << "*";
    }
    cout << endl;
}

int main() {
    starline();
    cout << "Data type   Range" << endl;
    starline();
    cout << "char        -128 to 127" << endl;
    cout << "int         -32768 to 32767" << endl;
    cout << "long        -2,147,483,648 to 2,147,483,647" << endl;
    starline();
    return 0;
}
