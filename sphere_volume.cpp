#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

int main()
{
    double radius;
    cout << "Enter the radius of the sphere: " << endl;
    cin >> radius;

    double volume = (4.0 / 3.0) * M_PI * pow(radius, 3);
    cout << "The volume of the sphere with radius " << radius << " is: " << volume << endl;
    return 0;
}