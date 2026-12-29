// Static object
#include <iostream>
using namespace std;

class ayush
{
public:
    ayush()
    {
        cout << "Hello Ayush!! " << endl;
    }

    ~ayush()
    {
        cout << "Bye ayush!! " << endl;
    }
};

int main()
{
    // ayush a1;
    if(true){

          static ayush a2;
    }
    // static ayush a2;
    cout << "mein hu main function !! " << endl;
}