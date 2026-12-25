#include <iostream>
 using namespace std;
 int main(){
    int n,a;
    cin >> n >> a;
    for(int i = 1; i<=n;i++){
    for(int j = 1; j<=i; j++){
        cout << "*";
    }
    for(int k = 1; k<=a*2 - 2; k++){
        cout << " ";

    }
     for(int j = 1; j<=i; j++){
        cout << "*";
    }

    a--;
     cout << endl;
    }
    a = a+2;
    for(int i = 1; i<n; i++){
        for(int j = n-1; j>=i ; j--){
            cout << "*";
        }
           for(int k = 1; k<=a; k++){
           cout << " ";
          
    }
    for(int j = n-1; j>=i ; j--){
            cout << "*";
        }
        a = a+2;
        cout << endl;
    }
 
 }