#include <iostream>
using namespace std;

int main() {
    int num_Employees;
    
    cout << "Enter the number of employees: ";
    cin >> num_Employees;

    for (int i = 1; i <= num_Employees; i++) {
        double basicSalary, bonus, netSalary;
        
        cout << "\nEmployee No: " << i << " Basic Salary: ";
        cin >> basicSalary;
        
        bonus = basicSalary * 0.12;
        netSalary = basicSalary + bonus;
        
        cout << "  Bonus (12%): " << bonus << endl;
        cout << "  Net Salary:  " << netSalary << endl;
    }

    return 0;
}