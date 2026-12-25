#include<iostream>
using namespace std;
int main(){
    int n,a ;
    cin >> n;
    for(int i = 1; i <=n; i++){
        if(i%2==0){
            a=0;
            for(int j = 1 ; j<=i;j++){
                cout << " " << a;
                a = 1-a;
            }
        }
        else{
            a=1;
            for(int k = 1; k<=i; k++){
                cout << " " << a;
                a = 1-a;
            }
        }
        cout << endl;
       
        }
        
    }
