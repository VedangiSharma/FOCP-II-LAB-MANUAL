#include <iostream>
using namespace std;

int main(){

    int a,b;

    cout << "Enter first number (a): ";
    cin >> a;
    cout << "Enter second number (b): ";
    cin >> b;

    cout << "Before: a = " << a << ", b = " << b << endl;

    int temp = a;
    a = b;
    b = temp;
    //ORRRRRRR
    a = a + b;  // Step 1: a holds the sum
    b = a - b;  // Step 2: b holds the original a
    a = a - b;  // Step 3: a holds the original b
    
    cout << "After:  a = " << a << ", b = " << b << endl; 
    
    return 0;
}
