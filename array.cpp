#include <iostream>
#include <string>
using namespace std;


class Student {
private:
    string name;
    int rollNumber;
    float marks;

public:
    
    void getData() {
        cout << "Enter student name: ";
        cin.ignore(); 
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNumber;
        cout << "Enter marks: ";
        cin >> marks;
    }

    
    void displayData() {
        cout << "\nName: " << name;
        cout << "\nRoll Number: " << rollNumber;
        cout << "\nMarks: " << marks << endl;
    }
};


int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    
    Student s[n];

    
    cout << "\n--- Enter Student Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << i + 1 << ":\n";
        s[i].getData();
    }

    
    cout << "\n--- Student Information ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].displayData();
    }

    return 0;
}
