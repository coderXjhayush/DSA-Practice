#include <iostream>
#include <math.h>
using namespace std;

long int divide(long int n, long int d)
{
    long int ans = 0;
    int sign = 1;
    if (n == d)
        return 1;

    if (n >= 0 && d < 0)
        sign = 0;

    if (n <= 0 && d > 0)
        sign = 0;

    int dividend = abs(n);
    int division = abs(d);

    while (dividend >= division)
    {
        int count = 0;
        while (dividend >= dividend << (count + 1))
        {
            count++;
        }
        ans += (1 << count);
        dividend = dividend - (division * (1 << count));
    }
    if (ans == pow(2, 31) && sign == 1)
        return INT32_MAX;

    if (ans == pow(2, 31) && sign == 0)
        return INT32_MIN;

    return sign ? ans : (-1 * ans);
}

int main()
{
   long  int dividend;
   long int division;
    cout << "ENTER THE VALUE OF DIVIDEND AND DIVISION: ";
    cin >> dividend >> division;

    long int answer = divide(dividend, division);
    cout << "MY ANSWER AFTER DIVISION: " << answer;
}