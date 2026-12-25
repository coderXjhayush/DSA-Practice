#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < 2 * n - 1; i++)
    {
        for (int j = 0; j < 2 * n - 1; j++)
        {
            int top = i;
            int left = j;
            int right = (2 * n - 1) - 1 - j;
            int down = (2 * n - 1) - 1 - i;
            cout << (n - min(min(top, down), min(left, right))) << " ";
        }
        cout << endl;
    }
}

/*4 4 4 4 4 4 4                   0 0 0 0 0 0 0      n = 4 , [n - current value] , 4-4 = 0 , 4-3=1 , 4-2=2 , 4-3=1
  4 3 3 3 3 3 4                   0 1 1 1 1 1 0                              (new value)
  4 3 2 2 2 3 4                   0 1 2 2 2 1 0                               after that
  4 3 2 1 2 3 4         ->        0 1 2 3 2 1 0      ->
  4 3 2 2 2 3 4                   0 1 2 2 2 1 0              [n-new value] > 4 - 0 = 4 , 4 -  2 = 2 , 4 - 3 = 1
  4 3 3 3 3 3 4                   0 1 1 1 1 1 0                  4 - 1 = 3 (you found current value mattrix)
  4 4 4 4 4 4 4                   0 0 0 0 0 0 0

*/
