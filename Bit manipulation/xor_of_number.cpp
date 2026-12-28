#include <iostream>
using namespace std;

int xor_number(int num_value)
{
    if (num_value % 4 == 1)
        return 1;
    else if (num_value % 4 == 2)
        return num_value + 1;
    else if (num_value % 4 == 3)
        return 0;
    else
        return num_value;
}

int xor_left_right(int left, int right)
{
    return xor_number(left - 1) ^ xor_number(right);
}

int main()
{
    int n;
    cout << "ENTER THE VALUE OF N: ";
    cin >> n;
    int left, right;
    cout << "ENTER THE VALUE OF LEFT_TO_RIGHT CALCULATE THE XOR OF NUMBER: ";
    cin >> left >> right;
    int number_answer = xor_number(n);
    int xor_num_answer = xor_left_right(left, right);
    cout << "MY XOR VALUE OF GIVEN VALUE: " << number_answer << endl;
    cout << "MY XOR VALUE LEFT TO RIGHT NUMBER: " << xor_num_answer;
}