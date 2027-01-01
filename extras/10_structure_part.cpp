#include <iostream>
using namespace std;

struct Part {
    int modelNumber;
    int partNumber;
    float cost;
};

int main() {
    Part part1;

    part1.modelNumber = 6244;
    part1.partNumber = 373;
    part1.cost = 217.55;

    cout << "Model " << part1.modelNumber;
    cout << ", part " << part1.partNumber;
    cout << ", cost $" << part1.cost << endl;

    return 0;
}
