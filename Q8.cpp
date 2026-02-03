#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the number of events (N): ";
    cin >> N;

    
    for (int id = 1; id <= N; id++) {
        //both 3 and 5
        if (id % 3 == 0 && id % 5 == 0) {
            cout << "Event " << id << ": BuzzFuzz" << endl;
        }
        else if (id % 3 == 0) {
            cout << "Event " << id << ": Buzz" << endl;
        }
        else if (id % 5 == 0) {
            cout << "Event " << id << ": Fuzz" << endl;
        }
        else {
            cout << "Event " << id << endl;
        }
    }

    return 0;
}