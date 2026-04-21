#include <iostream>
using namespace std;

double get_side_length()
{
    double side;
    cout << "Enter side length of the square: " << endl;
    cin >> side;
    return side;
}

double calculate_area(double side)
{
    return side * side;
}

double calculate_perimeter(double side)
{
    return 4 * side;
}

void print_results(double side, double area, double perimeter)
{
    cout << "The area is " << area << endl;
    cout << "The perimeter is " << perimeter << endl;
}

int main()
{
    double side_length = get_side_length();
    double area = calculate_area(side_length);
    double perimeter = calculate_perimeter(side_length);
    print_results(side_length, area, perimeter);
    return 0;
}