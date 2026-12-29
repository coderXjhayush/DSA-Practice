// Dynamic memory allocation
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
    Bank *user_1 = new Bank(20000, 789456123, "ayush jha"); // DYNAMIC MEMORY ALLOCATION IN HEAP MEMORY
    cout << "Dynamic memory Address: " << user_1 << endl;

    user_1->get_information(); //   (->)  pointer point 

    delete user_1; // free the memory space
}