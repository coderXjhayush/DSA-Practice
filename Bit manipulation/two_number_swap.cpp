#include <iostream>
using namespace std;

void swap_number(int a, int b)
{
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    cout << "SWAP NUMBER IS: " << a << " AND " << b;
}

int main()
{
    int x, y;
    cout << "ENTER THE VALUE OF X AND Y: ";
    cin >> x >> y;

    swap_number(x, y);
}