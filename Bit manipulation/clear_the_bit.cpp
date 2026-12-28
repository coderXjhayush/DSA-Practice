#include <iostream>
using namespace std;

bool clear_bit(int n, int bit)
{

    return n | (1 << bit);
}

int main()
{
    int num;
    cout << "ENTER THE VALUE OF NUM: ";
    cin >> num;
    int i_bit;
    cout << "ENTER THE I BIT NUMBER TO CLEAR THE BIT: ";
    cin >> i_bit;
    bool answer = clear_bit(num, i_bit);
    cout << "CLEAR THE BIT: " << answer;
}