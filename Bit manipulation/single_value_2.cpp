// every number appearing thrice only one number appear one's
#include <iostream>
using namespace std;

void single_number(int num[], int size)
{
    int ones = 0;
    int two = 0;
    for (int i = 0; i < size; i++)
    {
        ones = (ones ^ num[i]) & ~two;

        two = (two ^ num[i]) & ~ones;
    }

    cout << "MY SINGLE_VALUE NUMBER IS: " << ones;
}

int main()
{
    int n;
    cout << "ENTER THE VALUE OF N: ";
    cin >> n;
    int arr[n];
    cout << "ENTER THE ELEMENT OF ARRAY: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    single_number(arr, n);
}