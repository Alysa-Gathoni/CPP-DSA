#include <iostream>
using namespace std;

void input_values(int array[], int size)
{
    cout << "Enter " << size << " values:\n";
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }
}

double calculate_average(const int array[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }
    return static_cast<double>(sum) / size;
}

int main()
{
    const int size = 5;
    int numbers[size];
    input_values(numbers, size);
    double average = calculate_average(numbers, size);
    cout << "Average = " << average << endl;
    return 0;
}