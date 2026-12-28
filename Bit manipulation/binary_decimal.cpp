#include <iostream>
using namespace std;

void binary_decimal(string str_binary)
{
    int len = str_binary.length();
    int p_2 = 1;
    int sum_num = 0;
    for (int i = len - 1; i >= 0; i--)
    {
        if (str_binary[i] == '1')
            sum_num = sum_num + p_2;

        p_2 = p_2 * 2;
    }

    cout << "BINARY_DECIMAL CONVERTER NUMBER IS: " << sum_num;
}

int main()
{
    string str_binary;
    cout << "ENTER THE BINARY_NUM: ";
    cin >> str_binary;
    binary_decimal(str_binary);
}