#include<iostream>
using namespace std;

void shift_operator(int x,int y){
    int a = x >> y;
    cout << "THIS IS RIGHT SHIFT OPERATOR: " << a << endl;
    int b = x << y;
    cout << "THIS IS LEFT SHIFT OPERATOR: " << b << endl;
    
}

int main(){
    int a, b;
    cout << "ENTER THE VALUE OF A AND B: ";
    cin >> a >> b;

    shift_operator(a,b);

}