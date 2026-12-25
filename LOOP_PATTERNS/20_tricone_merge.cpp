#include <iostream>
using namespace std;
int main()
{
    int n, a = 1, b = 1;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int d = 0;
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= a + i; k++)
        {
            cout << "*";
        }
        cout << endl;
        a++;
    }

    for (int m = 0; m < n; m++)
    {
        for (int p = 1; p <= m; p++)
        {
            cout << " ";
        }
        for (int s = m; s < 2 * n - b; s++)
        {
            cout << "*";
        }
        b++;
        cout << endl;
    }
}
