#include <iostream>
using namespace std;

class calculation{
    public:
     double price_item;
     double item_weight;
     double GST_calculate;


     double set(){
        cout << " ENTER THE VALUE OF ITEM: \n";
        cout << " NETR THE PRICE OF ITEM: ";
        cin >> price_item;
        return price_item;

     }

     void calculator( calculation item){
        double GST  = (price_item / 100) * 18;
        cout << " GST OF THIS IEAM IS: " << GST;
     }

    

};




int main(){
    calculation item_1;
    double price = item_1.set();
    item_1.calculator(item_1);
}