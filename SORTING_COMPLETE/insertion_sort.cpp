// insersion sort
#include <iostream>
using namespace std;

void insersion_sort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;
            j--;
            
        }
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

    insersion_sort(array, n);

    cout << "INSERTION SORT ALGO : ";
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }
}