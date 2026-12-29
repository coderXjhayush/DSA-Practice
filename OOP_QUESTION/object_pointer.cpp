// Object pointer
#include <iostream>
using namespace std;

class Bank
{
public:
    int balance;
    string name;
    int account_number;

    Bank(int balance, int account_number, string name)
    {
        this->balance = balance;
        this->name = name;
        this->account_number = account_number;
    }

    void get_information()
    {
        cout << "Account_number: " << account_number << endl
             << "Account Name: " << name << endl
             << "Balance: " << balance << endl;                                 
    }
};

int main()
{
    Bank user_1(20000, 931052465, "ayush jha");
    user_1.get_information(); // BEFORE UNCHANGE VALUE

    Bank *pointer_user = &user_1;   // Pointer object create
    pointer_user->balance = 100000; // value change using object pointer

    cout << "THIS IS ACTUAL OBJECT ADDRESS: " << &user_1 << endl;       // ACTUAL Object address
    cout << "THIS IS OBJECT POINTER ADDRESS: " << pointer_user << endl; // pointer address

    user_1.get_information(); // AFTER CHANGE VALUE
}