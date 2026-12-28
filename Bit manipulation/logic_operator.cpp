#include<iostream>
using namespace std;

void logic_operator(int x,int y){
    int a = x & y;
    cout << "THIS IS AND OPERATOR: " << a << endl;
    int b = x | y;
    cout << "THIS IS OR OPERATOR: " << b << endl;
    int c = x ^ y;
    cout << "THIS IS XOR OPERATOR: " << c << endl;
    int d = ~x;
    cout << "THIS IS NOT OPERATOR: " << d;

}

int main(){
    int a, b;
    cout << "ENTER THE VALUE OF A AND B: ";
    cin >> a >> b;

    logic_operator(a,b);

}