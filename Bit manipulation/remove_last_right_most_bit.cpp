#include <iostream>
using namespace std;

void remove_bit(int n)
{
    int answer = n & n - 1;
    cout << "MY ANSWER AFTER REMOVE RIGHT MOST BIT: " << answer;
}

int main()
{
    int num;
    cout << "ENTER THE VALUE OF NUM: ";
    cin >> num;
    remove_bit(num);
}