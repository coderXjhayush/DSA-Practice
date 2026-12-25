#include<iostream>
using namespace std;
int main(){
   int n ;
   cin >> n;
   for(int i = 1; i<=n;i++){
    char a = 'A';
     for(int j = n; j>=i; j--){
        cout << a;
        a++;
     }
     cout << endl;
   }
}