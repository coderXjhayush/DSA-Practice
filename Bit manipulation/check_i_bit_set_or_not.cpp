#include <iostream>
using namespace std;

bool set_operator_1(int n, int i)
{
    if ((n & (1 << i)) != 0)
    {
        return 1;
    }
    return 0;
}

bool set_operator_2(int n, int i)
{
    if (((n >> i) & 1) != 0)
    {
        return 1;
    }
    return 0;
}

int main()
{
    int num;
    cout << "ENTER THE NUM VALUE: ";
    cin >> num;
    int i_bit;
    cout << "ENTER THE BIT NUMBER SET OR NOT: ";
    cin >> i_bit;

    bool answer_left = set_operator_1(num, i_bit);

    bool answer_right = set_operator_2(num, i_bit);

    cout << "BIT SET OR NOT (LEFT_SHIFT): " << answer_left << endl;
    cout << "BIT SET OR NOT(RIGHT_SHIFT): " << answer_right;
}
