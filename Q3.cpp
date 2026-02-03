#include <iostream>
using namespace std;

int main(){

    int c,f;
    double celsius,fahrenheit;

    int choice;

    cout << "1. Convert Fahrenheit to Celsius\n" << endl;
    cout << "2. Convert Celsius to Fahrenheit\n" << endl;
    cout << "Select an option (1 or 2):\n ";
    cin >> choice;

    switch (choice) {
        case 1:
           cout<<"enter fahrenheit temp:\n";
           cin>>f;
           fahrenheit = (celsius * (9.0 / 5.0)) + 32.0;
           cout << "temp in f is :" <<fahrenheit<< endl;
           break;
        case 2:
            cout<<"enter celsius temp:\n";
            cin>>c;
            celsius = (fahrenheit - 32.0) * (5.0 / 9.0);
            cout << "temp in c is :" <<celsius<< endl;
            break;
        default:
            cout << "Invalid choice! Please select 1 or 2." << endl;
    }
 return 0;
}
