// THIS keyword

#include <iostream>
using namespace std;

class Bank{
    public:
    int balance;
    string name;
    int account_number;
    
    Bank(int b, string n, int account){
        balance = b;                          //THIS keyword does'not used
        name = n;
        account_number = account;
    }

    Bank(int balance, int account_number, string name){
    this->balance = balance;
    this->name = name;                             // THIS keyword used      { (*this).  == this->  }
    this->account_number = account_number;
    }

    void get_information(){
        cout << "Account_number: " << account_number << endl << "Account Name: " << name << endl 
        << "Balance: " << balance << endl ;
   
        
    }
};

int main(){
    Bank user_1(2000,"ayush jha",931052465);
    user_1.get_information();

    Bank user_2(5000, 415263784,"Harsh kumar");
    user_2.get_information();
}