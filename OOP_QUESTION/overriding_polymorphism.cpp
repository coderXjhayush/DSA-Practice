// Runtime polymorphism
// Overiding
// Virtual function used 

#include <iostream>
using namespace std;

class parent_class
{
public:
    parent_class()
    {
        cout << "PARENT CLASS CONSTRUCTOR " << endl;
    }

 virtual void show()
    {
        cout << "HELLO PARENT CLASS " << endl;     // VIRTUAL FUNCTION USED
    }
};

class child_class : public parent_class
{
public:
    child_class()
    {
        cout << "CHILD CLASS CONSTRUCTOR " << endl;
    }

    void show()
    {
        cout << "HELLO CHILD CLASS " << endl;
    }
};

int main()
{
  
    parent_class *p1 = new child_class();     // DYNAMICALLY MEMORY ALLOCATE
    child_class *c1 = new child_class();

    p1->show();
    c1->show();
}