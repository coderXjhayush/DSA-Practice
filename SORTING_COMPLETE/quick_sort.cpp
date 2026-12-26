// QUICK SORT
#include <iostream>
using namespace std;

int partition_array(int array[], int low, int high)
{
    int temp;
    int i = low;
    int j = high;
    int pivot_element = array[low];
    while (i < j)
    {
        while (array[i] <= pivot_element && i <= high)
        {
            i++;
        }

        while (array[j] > pivot_element && j >= low)
        {
            j--;
        }

        if (i < j)
        {
            temp = array[i];
            array[i] = array[j];
            array[j] = temp;
        }
    }
    temp = array[low];
    array[low] = array[j];
    array[j] = temp;

    return j;
}

void quick_sort(int array[], int low, int high)
{

    if (low < high)
    {
        int pivot_ele = partition_array(array, low, high);

        quick_sort(array, low, pivot_ele - 1);
        quick_sort(array, pivot_ele + 1, high);
    }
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

    quick_sort(array, 0, n - 1);

    cout << "QUICK SORT ALGO : ";
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }
}
