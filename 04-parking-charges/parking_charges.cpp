#include <iostream>
using namespace std;

double calculate_charges(double hours) {
  double charge = 2.00;

  if (hours > 3) {
    int extra = (int) (hours - 3);
    if (hours - 3 > extra) {
      extra = extra + 1;
    }
    charge = charge + extra * 0.50;
  }

  if (charge > 10.00) {
    charge = 10.00;
  }

  return charge;
}

void print_hours(double hours) {
  int tenth = (int) (hours * 10 + 0.5);
  cout << tenth / 10 << "." << tenth % 10;
}

void print_charge(double charge) {
  int paisa = (int) (charge * 100 + 0.5);
  cout << paisa / 100 << "." << (paisa % 100) / 10 << paisa % 10;
}

int main() {
  double hours1, hours2, hours3;
  double charge1, charge2, charge3;
  double total_hours, total_charges;

  cout << "Enter hours parked by car 1 = ";
  cin >> hours1;
  cout << "Enter hours parked by car 2 = ";
  cin >> hours2;
  cout << "Enter hours parked by car 3 = ";
  cin >> hours3;

  charge1 = calculate_charges(hours1);
  charge2 = calculate_charges(hours2);
  charge3 = calculate_charges(hours3);

  total_hours = hours1 + hours2 + hours3;
  total_charges = charge1 + charge2 + charge3;

  cout << endl;
  cout << "Car\tHours\tCharges" << endl;

  cout << "1\t";
  print_hours(hours1);
  cout << "\t";
  print_charge(charge1);
  cout << endl;

  cout << "2\t";
  print_hours(hours2);
  cout << "\t";
  print_charge(charge2);
  cout << endl;

  cout << "3\t";
  print_hours(hours3);
  cout << "\t";
  print_charge(charge3);
  cout << endl;

  cout << "Total\t";
  print_hours(total_hours);
  cout << "\t";
  print_charge(total_charges);
  cout << endl;

  return 0;
}
