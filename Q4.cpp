#include <iostream>
using namespace std;

int main(){

    int item_no,quantity;
    double price;

    cout<<"enter item no:\n";
    cin>>item_no;

    cout<<"quantity:\n";
    cin>>quantity;

    cout<<"unit price:\n";
    cin>>price;
    
   cout << "bill amt is " << quantity*price << endl;
    cout << "bill after discount of 20%: " << quantity*price-quantity*price*0.20 << endl;

    return 0;
}
