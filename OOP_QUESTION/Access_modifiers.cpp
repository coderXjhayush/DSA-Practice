#include <iostream>
using namespace std;

class student
{
    int marks; // private access modifiers // access only in class
public:
    string name;

    void set_marks(int marks); // setter

    int get_marks()
    {
        // cout << marks;      //getter
        return marks;
    }
};

void student :: set_marks(int  marks)
{ // :: access the set_marks function to set the marks
    this->marks = marks;
}

int main()
{
    student s1;
    s1.name = "Ayush";
    s1.set_marks(41222026);
    cout << s1.name << " " << s1.get_marks();
}