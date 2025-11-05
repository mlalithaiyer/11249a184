#include <iostream>
#include <iomanip>  
using namespace std;

class Employee {
private:
    string name;
    int id;
    double basicSalary;
    double allowance;
    double deduction;
    double netSalary;

public:
    void inputDetails() {
        cout << "Enter Employee ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Employee Name: ";
        getline(cin, name);
        cout << "Enter Basic Salary: $";
        cin >> basicSalary;
        cout << "Enter Allowance: $";
        cin >> allowance;
        cout << "Enter Deduction: $";
        cin >> deduction;
    }

    void calculateNetSalary() {
        netSalary = basicSalary + allowance - deduction;
    }

    void displayPayslip() {
        cout << fixed << setprecision(2);
        cout << "\n----- PAYSLIP -----\n";
        cout << "Employee ID   : " << id << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Basic Salary  : $" << basicSalary << endl;
        cout << "Allowance     : $" << allowance << endl;
        cout << "Deduction    : $" << deduction << endl;
        cout << "------------------------\n";
        cout << "Net Salary    : $" << netSalary << endl;
        cout << "------------------------\n";
    }
};

int main() {
    Employee emp;
    emp.inputDetails();
    emp.calculateNetSalary();
    emp.displayPayslip();

    return 0;
}
