// every number appearing twice only other two number appear twice
#include <iostream>
using namespace std;

void single_number(int num[], int size)
{
    int xor_number = 0;
    for (int i = 0; i < size; i++)
        xor_number ^= num[i];

    int right_most_bit = (xor_number & xor_number - 1) ^ xor_number;

    int bucket_1 = 0;
    int bucket_0 = 0;

    for (int i = 0; i < size; i++)
    {
        if (num[i] & right_most_bit)
            bucket_1 ^= num[i];
        else
            bucket_0 ^= num[i];
    }

    cout << "MY BUCKET_1 CARRY RIGHT_MOST_BIT CARRY 1: " << bucket_1 << endl;
    cout << "MY BUCKET_0 CARRY RIGHT_MOST_BIT CARRY 0: " << bucket_0 << endl;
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