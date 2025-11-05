#include <iostream>
#include <string>
using namespace std;
class Student {
private:
    string name;
    int rollNumber;

public:
    Student() {
        cout << "Constructor called! Object created.\n";
        name = "iyer";
        rollNumber = 128;
    }
    void getData() {
        cout << "\nEnter student name: ";
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNumber;
    }
    void displayData() {
        cout << "\n--- Student Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }
    ~Student() {
        cout << "Destructor called! Object destroyed.\n";
    }
};
int main() {
    cout << "Program started.\n";
    {
        Student s1;   
        cin.ignore(); 
        s1.getData();
        s1.displayData();
    } 
    cout << "\nProgram ended.\n";
    return 0;
}
