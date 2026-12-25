#include<iostream>
using namespace std;
int main(){
    int n,a =1;
    cin >> n;
    for(int i = 0; i<n; i++){
        for(int j = 1; j<=i; j++){
            cout << " " ;
        }
        for(int k = i; k<2*n -a; k++){
            cout << "*";
        }
        a++;
        

        cout << endl;
    }
}