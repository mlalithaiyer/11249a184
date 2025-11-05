#include<iostream>
using namespace std;

class student {
private:
    char name[20];
    int rno;

public:
    void getstudent() {
        cout << "Enter name of the student: ";
        cin.getline(name, 20);
        cout << "Enter roll number of the student: ";
        cin >> rno;
        cin.ignore(); 
    }

    void displaystudent() {
        cout << "Name of the student: " << name << endl;
        cout << "Roll number of the student: " << rno << endl;
    }
};

int main() {
    student s;
    s.getstudent();
    s.displaystudent();
    return 0;
}
