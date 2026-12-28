// every number appearing twice only one number appear one's
#include <iostream>
using namespace std;

void single_number(int num[], int size)
{
    int xor_number = 0;
    for (int i = 0; i < size; i++)
    {
        xor_number ^= num[i];
    }

    cout << "MY SINGLE_VALUE NUMBER IS: " << xor_number;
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