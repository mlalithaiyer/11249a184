#include <iostream>
#include <cstring> 
using namespace std;

class StringConcat {
private:
    char str[100];  
public:
    StringConcat() {
        str[0] = '\0';
    }
    StringConcat(const char s[]) {
        strcpy(str, s);
    }
    void display() const {
        cout << str;
    }
    StringConcat operator+(const StringConcat& obj) const {
        StringConcat temp;
        strcpy(temp.str, str);       
        strcat(temp.str, obj.str);  
        return temp;
    }
};

int main() {
    StringConcat s1("Hello ");
    StringConcat s2("World!");

    cout << "First String: ";
    s1.display();
    cout << endl;

    cout << "Second String: ";
    s2.display();
    cout << endl;
    StringConcat s3 = s1 + s2;

    cout << "\nAfter Concatenation: ";
    s3.display();
    cout << endl;

    return 0;
}
