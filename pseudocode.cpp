#include <iostream>
using namespace std;

int main()
{
    double x = 0;
    double y = 20;

    while (y >= 6)
    {
        y = y - 4;
        x = x + (2.0 / y);
    }

    cout << "Value of x = " << x << endl;

    return 0;
}