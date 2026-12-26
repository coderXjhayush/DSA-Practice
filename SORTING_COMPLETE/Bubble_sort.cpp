// Bubble_sort Algo
#include <iostream>
using namespace std;

void bubble_sort(int array[], int size)
{
    int best_case = 0;
    for (int i = size - 1; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (array[j] > array[j + 1])

            {
                int temp = array[j + 1];
                array[j + 1] = array[j];
                array[j] = temp;
                best_case = 1;
            }
        }

        if (best_case == 0)
            break;
    }

    cout << "BUBBLE SORT ALGO : ";
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }

    if (best_case == 0)
    {
        cout << endl
             << "TIME COMPLEXITY OF BUBBLE_SORT(BEST) IS : O(n)";
    }
    else
    {
        cout << endl
             << "TIME COMPLEXITY OF BUBBLE_SORT(BETTER,WORST)IS: O(n^2)";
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

    bubble_sort(array, n);
}