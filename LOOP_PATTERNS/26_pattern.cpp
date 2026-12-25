#include <iostream>
using namespace std;
int main(){
    int n,a = 1;
    cin >> n ;
    for(int i = 1; i <=n; i++){
        for(int j = n; j>=i; j--){
            cout << "*";
        }
        for(int k = 1; k<a;k++){
            cout << " ";
        }
         for(int j = n; j>=i; j--){
            cout << "*";
        }
        cout << endl;
        a+=2;
    }
      a-=2;

      for(int i = 1; i <=n; i++){
        
        for(int j = 1; j<=i; j++){
            cout << "*";
        }
        for(int k = 1; k<a;k++){
            cout << " ";
        }
        for(int j = 1; j<=i; j++){
            cout << "*";
        }
        cout << endl;
         a-=2;
       
    }
}