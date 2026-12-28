#include <iostream>
using namespace std;

int bit_flip(int start_num, int goal_num)
{
    int ans = start_num ^ goal_num;
    int count = 0;
    for (int i = 0; i < 31; i++)
    {
        if (ans & (1 << i))
            count++;
    }
    return count;
}

int main()
{
    int start_num, goal_num;
    cout << "ENTER THE VALUE OF START_NUM: ";
    cin >> start_num;
    cout << "ENTER THE VALUE OF GOAL_NUM: ";
    cin >> goal_num;
    int answer = bit_flip(start_num, goal_num);
    cout << "NUMBER OF BIT ARE: " << answer;
}