//Operater overloading
// Dynamic memory allocation

#include <iostream>
using namespace std;

// class add{
//     public:
//     int a;
    

//     add(int a ){
//         this -> a = a;
//     }

//    add* operator+ (add *c){
//     int total_value = this -> a + c->a;
    
//     return new add(total_value);
//    }




// };

// int main(){
//     add *a1 = new add(2);
//     add *a2 = new add(5);

//     add *a3 = *a1 + a2;
//     cout << a3 -> a;
// }



//Operater overloading
// static memory

#include <iostream>
using namespace std;

class add{
    public:
    int a;
    

    add(int a ){
        this -> a = a;
    }

   add operator+ (add d){
    int total_value = this -> a + d.a;
    
     add e(total_value);

     return e;
   }




};

int main(){
   add a(5);
   add b(5);
   add c = a + b;
   cout << "Add number: " << c.a;

}