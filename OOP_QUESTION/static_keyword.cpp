// Static_keyword

#include <iostream>
using namespace std;

void fun()
{
    static int x = 0; // static keyword is create once time during program
    cout << x << endl;
    x++;
}

int main()
{
    fun();
    fun();
    fun();
}