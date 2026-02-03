#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
        
          if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            cout << "'" << ch << "' is a Vowel." << endl;
        } 
        
          else if (ch >= '0' && ch <= '9') {
            cout << "The input is a Number." << endl;}

          else {
            cout << "'" << ch << "' is a Consonant." << endl;
        }
    return 0;
}