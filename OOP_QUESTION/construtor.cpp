#include<iostream>
using namespace std;

class student{
    public:
      int roll_no;
      string student_name;
      int age;

    student(){
        cout << " default hu!!\n ";
    }
};


int main (){
    student s1;
    s1.roll_no = 26;
    s1.student_name = "Abhishek";
    s1.age = 24;

    cout << s1.student_name << " " << s1.age << " " << s1.roll_no << endl;
}