#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream outFile("example.txt");
    if (!outFile) {
        cout << "Could not open file for writing." << endl;
        return 1;
    }

    outFile << "Writing this to a file." << endl;
    outFile << "This is the second line." << endl;
    outFile.close();
    cout << "Data written to example.txt" << endl;

    ifstream inFile("example.txt");
    if (!inFile) {
        cout << "Could not open file for reading." << endl;
        return 1;
    }

    string line;
    cout << "\nReading file contents:" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}
