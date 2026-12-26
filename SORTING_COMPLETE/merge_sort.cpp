// MERGE SORT
#include <iostream>
using namespace std;

void merge(int array[], int low, int mid, int high)
{
    int count = 0;
    int temp[high - 0 + 1];
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high)
    {
        if (array[left] <= array[right])
        {
            temp[count] = array[left];
            left++;
        }

        else
        {
            temp[count] = array[right];
            right++;
        }

           count++;
    }

    while (left <= mid)
    {
        temp[count] = array[left];
        left++;
        count++;
    }

    while (right <= high)
    {
        temp[count] = array[right];
        right++;
        count++;
    }

    for (int i = 0; i < count; i++)
        array[low + i] = temp[i];
}

void merge_sort(int array[], int low, int high)
{
    if (low >= high)
        return;
        

    int mid = (low + high) / 2;

    merge_sort(array, low, mid);
    merge_sort(array, mid + 1, high);

    merge(array, low, mid, high);
}

int main()
{
    int n;
    cout << "ENTER THE SIZE OF ARRAY: ";
    cin >> n;
    int array[n];

    cout << "ENTER THE ARRAY ELEMENT: ";

    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }

    merge_sort(array, 0, n-1);

    cout << "MERGE SORT ALGO : ";
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }
}




