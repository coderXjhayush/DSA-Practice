#include <iostream>
using namespace std;

int count_bit(int n)
{
    int count = 0;
    while (n != 0)
    {
        count += n & 1;
        n = n >> 1;
    }
    return count;
}

int main()
{
    int num;
    cout << "ENTER THE VALUE OF NUM: ";
    cin >> num;
    int answer = count_bit(num);
    cout << "NUMBER OF BIT ARE: " << answer;
}