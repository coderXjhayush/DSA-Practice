// SELECTION ALGO

#include <iostream>
using namespace std;

void selection_sort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int smallest_element = i;
        for (int j = i + 1; j < size; j++)
        {
            if (array[smallest_element] > array[j])
            {
                smallest_element = j;
            }
        }

        int temp = array[smallest_element];
        array[smallest_element] = array[i];
        array[i] = temp;
    }

    cout << "SELECTION SORT ALGO : ";
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }

    cout << endl
         << "TIME COMPLEXITY OF SELECTION_SORT(BEST,BETTER,WORST)IS: O(n^2)";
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

    selection_sort(array, n);
}