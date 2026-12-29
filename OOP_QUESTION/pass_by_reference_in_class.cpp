// PASS BY REFERENCE IN CLASS
#include <iostream>
using namespace std;
 
class Student
{ // class name Student

public: // Access modifiers
    string name;
    int roll_no; // class attributes
    double cgpa;
};

void student_information(Student &s) // PASS BY REFERENCE WITH & REFERENCE OPERATOR
{
    cout << "PASS BY REFERENCE WITH & REFERENCE OPERATOR: ";
    s.name = "Ashish";
    cout << s.name << " " << s.roll_no << " " << s.cgpa << endl; // pass by value
}

void student_information_pointer(Student *s) // PASS BY REFERENCE WITH POINTER
{
    cout << "PASS BY REFERENCE USING POINTER : ";
    (*s).name = "Alok";
    cout << (*s).name << " " << (*s).roll_no << " " << (*s).cgpa << endl;
}

int main()
{
    Student s1; // s1 , s2 -> object of student class (instance)

    cout << "ENTER THE STUDENT NAME , CGPA AND ROLL_NUMBER : " << endl;

    cin >> s1.name >> s1.cgpa >> s1.roll_no;

    cout << "ACTCUAL VALUE : ";
    cout << s1.name << " " << s1.roll_no << " " << s1.cgpa << endl; // pass by value

    student_information(s1);
    cout << "AFTER CHANGE: ";
    cout << s1.name << " " << s1.roll_no << " " << s1.cgpa << endl; // pass by value
    student_information_pointer(&s1);
}