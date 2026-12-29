// CONSTRUCTOR OVERLOADING
#include<iostream>
using namespace std;

class Add{
    public:
    
    Add(int num_1){
      cout << "constructor 1: ";
      cout <<  num_1 << endl;
    }

    Add(int num_1 , float num_2)
    {   cout << "constructor 2: ";
        cout << num_1 + num_2 << endl;
    }

    Add(int num_1 , int num_3, int num_2){
        cout << "constructor 3: ";
       cout << num_1 + num_2 + num_3 << endl;
    }
      
    
};


int main(){
    Add a1(10.5,10);
    Add(10,10.5);
    Add(10);
    Add(2,5,3);      //CONTRUCTOR CALL
    Add(10,5.2);

}