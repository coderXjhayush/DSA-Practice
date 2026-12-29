// friend class
#include <iostream>
using namespace std;

class parent_class
{
    int roll_no; // private access modifiers

public:
    string name;

    friend class child_class; // friend class declare
};

class child_class : public parent_class
{
public:
    void set_name()
    {
        cout << "ENTER THE NAME OF USER: ";
        cin >> name;
        cout << "ENTER THE ROLL_NUMBER OF USER: ";
        cin >> roll_no;                  // access the private member using friend function
    }

    void get_name()
    {
        cout << "NAME OF USER  " << name << " AND ROLL_NUMBER IS : " << roll_no;
    }
};

int main()
{
    parent_class p1;
    child_class c1;

    c1.set_name();

    c1.get_name();
}
