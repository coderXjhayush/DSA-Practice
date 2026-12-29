#include <iostream>
using namespace std;

template <typename T> // Template declare

T my_maxnum(T a, T b) // Template function
{
    return (a > b) ? a : b; // Check which number are max
}

int main()
{
    int x = my_maxnum(10, 20);
    double y = my_maxnum(4.5, 0.2);

    cout << "int data type template work: " << x << endl;
    cout << "double data type template work: " << y << endl;

    return 0;
}