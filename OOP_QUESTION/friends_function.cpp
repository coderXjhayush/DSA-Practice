//Friend_function

#include<iostream>
using namespace std;

class parent_class{
    int data;  // private member

    public:
    parent_class(int val) : data(val){}


    friend void showdata(parent_class &c1);   // Friend function declaration

};

void showdata(parent_class &c1){
       cout << "Access private data through friend_function: " << c1.data << endl;     // friend function inizilization
}

int main(){
     parent_class c1(100);
     showdata(c1);
}