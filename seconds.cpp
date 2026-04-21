#include <iostream>
using namespace std;

int main()
{
    int days;
    cout << "Enter the number of days: " << endl;
    cin >> days;

    long long seconds = static_cast<long long>(days) * 24 * 60 * 60;
    cout << "The number of seconds in " << days << " days is: " << seconds << endl;
    return 0;
}
