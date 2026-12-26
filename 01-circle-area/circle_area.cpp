#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
int main()
{ 
string input;
double radius, area, circumferance;
double const pi = 3.14159265358979;
cout<<"enter the radius: "; getline(cin, input);
radius = atof(input.c_str());
area = pi*radius*radius;
circumferance = 2*pi*radius;
cout<<"the area of circle is = " <<area <<'\n';
cout<<"the circumferace of circle is = " <<circumferance <<'\n';
return 0;
}
