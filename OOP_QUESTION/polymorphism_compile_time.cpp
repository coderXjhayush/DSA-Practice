// Compile time polymorphism
// function overloading

#include <iostream>
using namespace std;

class print
{
public:
    void show(double x)
    {
        cout << x << endl;
    }

    void show(int x)
    {
        cout << x << endl;
    }

    void show(int x, double y)
    {
        cout << x << " " << y << endl;
    }

    void show(int x, int y, int z)
    {
        cout << x << " " << y << " " << z << endl;
    }

    void show(int x, int y)
    {
        cout << x + y << endl;
    }
};

int main()
{
    print p1;

    p1.show(10, 10);
    p1.show(5.5);
    p1.show(10, 10, 10);
    p1.show(10, 5.5);
    p1.show(10);
}