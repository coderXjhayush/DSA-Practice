// It is 2's compliment
#include <iostream>
#include <algorithm>
using namespace std;

int compliment(int number)
{
    string flip_bit;
    string res_binary;
    while (number != 0)
    {
        if (number % 2 == 1)
            res_binary += '1';
        else
            res_binary += '0';

        number /= 2;
    }
    reverse(res_binary.begin(), res_binary.end());

    for (int i = 0; i < res_binary.length(); i++)
    {
        flip_bit += (res_binary[i] == '1') ? '0' : '1'; // Ternary operator
    }

    int len = flip_bit.length();
    int p_2 = 1;
    int sum_num = 0;
    for (int i = len - 1; i >= 0; i--)
    {
        if (flip_bit[i] == '1')
            sum_num = sum_num + p_2;

        p_2 = p_2 * 2;
    }

    int add = (1 & sum_num) + (1 | sum_num);

    return add;
}

int main()
{
    int num;
    cout << "ENTER THE NUMBER: ";
    cin >> num;
    int ans_compiment = compliment(num);
    cout << "MY ANSWER AFTER COMPLIMENT: " << ans_compiment;
}