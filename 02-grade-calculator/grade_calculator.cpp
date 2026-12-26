#include <iostream>
using namespace std;

int main() {
	float a, b, c, d, e, per, total;

	cout << "marks of a: "; cin >> a;
	cout << "marks of b: "; cin >> b;
	cout << "marks of c: "; cin >> c;
	cout << "marks of d: "; cin >> d;
	cout << "marks of e: "; cin >> e;

	total = a + b + c + d + e;
	cout << "\ntotal marks = " << total << "\n";

	per = total / 500 * 100;
	cout << "\npercentage is: " << per << "\n";

	if (per >= 90) {
		cout << "grade A\n";
	}
	else if (per >= 70) {
		cout << "grade B\n";
	}
	else if (per >= 60) {
		cout << "grade C\n";
	}
	else if (per >= 50) {
		cout << "grade D\n";
	}
	else {
		cout << "fail\n";
	}

	return 0;
}
