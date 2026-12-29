// Understand_the_class_or_object

#include <iostream>
using namespace std;

class Student
{ // class name Student

public: // Access modifiers
    string name;
    int roll_no; // class attributes
    double cgpa;
};

int main()
{
    Student s1; // s1 -> object of student class (instance)

    cout << "ENTER THE STUDENT NAME , CGPA AND ROLL_NUMBER : " << endl;

    cin >> s1.name >> s1.cgpa >> s1.roll_no;
    // access the class attributes using .(dot operator) with object name

    cout << s1.name << " " << s1.roll_no << " " << s1.cgpa << endl;
}