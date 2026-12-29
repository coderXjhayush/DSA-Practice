#include <iostream>
using namespace std;

// Exception handling

int main()
{
    int x, y;
    cout << "Enter the value of X and Y: ";
    cin >> x >> y;

    try
    { // try write the program
        if (y == 0)
        {
            throw y; // throw the error
        }
        else
        {
            int result = x / y;
            cout << "My answer is: " << result;
        }
    }
    // (&y) also used in  catch box
    catch (int y) // catch the error and show what happen
    {
        cout << "DIVISION BY ZERO ARE NOT ALLOWED...." << endl;
    }
}
