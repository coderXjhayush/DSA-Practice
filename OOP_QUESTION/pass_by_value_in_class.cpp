// PASS BY VALUE IN CLASS
#include <iostream>
using namespace std;

class Student
{ // class name Student

public: // Access modifiers
    string name;
    int roll_no; // class attributes
    double cgpa;
};

void student_information(Student s)
{
    s.name = "ashish";
    cout << s.name << " " << s.roll_no << " " << s.cgpa << endl; // pass by value
}

void change_name(Student s)
{

    s.name = "Arun"; // pass by value
}

int main()
{
    Student s1; // s1 , s2 -> object of student class (instance)
    Student s2;

    cout << "ENTER THE STUDENT NAME , CGPA AND ROLL_NUMBER : " << endl;

    cin >> s1.name >> s1.cgpa >> s1.roll_no;
    cout << s1.name << " " << s1.roll_no << " " << s1.cgpa << endl; // pass by value

    // cin >> s2.name >> s2.cgpa >> s2.roll_no;

    //student_information(s2);       // function call
    student_information(s1);
    //change_name(s1);
    // student_information(s1);
    cout << s1.name << " " << s1.roll_no << " " << s1.cgpa << endl; // pass by value
}