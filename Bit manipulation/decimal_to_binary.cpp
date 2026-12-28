#include <iostream>
#include <algorithm>
using namespace std;

void decimal_binary(int decimal_num)
{
    string res_binary;

    while (decimal_num != 0)
    {
        if (decimal_num % 2 == 1)
            res_binary += '1';
        else
            res_binary += '0';

        decimal_num /= 2;
    }
    reverse(res_binary.begin(), res_binary.end());

    cout << "DECIMAL_TO_BINARY CONVERT NUMBER IS: " << res_binary;
}

int main()
{
    int dec_num;
    cout << "ENTER THE DECIMAL_NUMBER: ";
    cin >> dec_num;
    decimal_binary(dec_num);
}