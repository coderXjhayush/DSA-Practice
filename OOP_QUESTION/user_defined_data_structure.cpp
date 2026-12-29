// create user defined vector
#include <iostream>
using namespace std;

class vector
{
public:
    int size;
    int capacity;
    int *arr = new int[1];

    vector()
    {
        size = 0;
        capacity = 1;       // Create constructor
    }

    void add_element(int element)
    {
        if (size == capacity)
        {
            capacity *= 2;
            int *arr = new int[capacity]; // add the element in user define vector
        }
        arr[size++] = element;
    }

    void print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << "ELEMENT OF VECTOR IN POSITION " << i << ": " << arr[i] << endl;    // print the element of vector
        }
        cout << endl;
    }
    void size_capacity()
    {
        cout << "SIZE OF VECTOR IS: " << size << endl
             << "CAPACITY OF VECTOR IS: " << capacity << endl;         // print the size and capacity of vector
    }

    void Address_of_pointer()
    {
        for (int i = 0; i < size; i++)
        {
            cout << "ADDRESS OF EACH POSTION IN ARRAY: " << arr + i << endl;     // address of each element (dynamic memory allocation)
        }
    }

    void remove()
    {
        if (size == 0)
        {
            cout << "vector are empty!! " << endl;        // remove the element of vector 
        }
        size--;
    }
};

int main()
{     
    vector v1;

    v1.size_capacity();
    v1.add_element(1);
    v1.size_capacity();
    v1.add_element(2);
    v1.size_capacity();
    v1.add_element(3);

    v1.print(); // PRINT THE ELEMENT

    v1.size_capacity();
    v1.add_element(4);
    v1.size_capacity();
    v1.add_element(5);
    v1.size_capacity();
    v1.add_element(6);
    v1.size_capacity();

    v1.print(); // PRINT THE ELEMEN

    v1.remove(); // remove the element of vector

    v1.size_capacity(); // size and capacity of vector

    v1.print();

    v1.size_capacity(); // size and capacity of vector

    v1.Address_of_pointer(); // ADDRESS OF PARTICULAR ELEMENT PRESENT IN VECTOR
}