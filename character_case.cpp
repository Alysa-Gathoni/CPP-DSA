#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    char character;
    cout << "Enter a character: " << endl;
    cin >> character;

    if (isupper(character))
    {
        cout << "This is an uppercase letter." << endl;
    }
    else if (islower(character))
    {
        cout << "This is a lower case letter." << endl;
    }
    else
    {
        cout << "The character '" << character << "' is not an alphabetical letter." << endl;
    }

    return 0;
}