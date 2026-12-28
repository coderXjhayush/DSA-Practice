#include <iostream>
using namespace std;

bool set_bit(int n, int bit)
{

    return n | (1 << bit);
}

int main()
{
    int num;
    cout << "ENTER THE VALUE OF NUM: ";
    cin >> num;
    int i_bit;
    cout << "ENTER THE I BIT NUMBER TO SET THE BIT: ";
    cin >> i_bit;
    bool answer = set_bit(num, i_bit);
    cout << "SET THE BIT: " << answer;
}