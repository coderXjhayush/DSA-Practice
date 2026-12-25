#include<iostream>
using namespace std;
int main(){
  int n,a;
  cin >> n >> a;
  for(int i = 1; i<=n; i++ ){
      for(int j = 1; j <= i; j++){
        cout << j;
      }
      for(int k = a ; k>=1; k--){
        cout << " ";
      }
       for(int l = i; l>=1; l--){
        cout << l;
        
      }
      a-=2;
     
       cout << endl;
    
  }
}