#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) : value(v) {}
    void display() const {
        cout << "Value: " << value << endl;
    }
    bool operator==(const Number& obj) const {
        return value == obj.value;
    }
    bool operator!=(const Number& obj) const {
        return value != obj.value;
    }
    bool operator>(const Number& obj) const {
        return value > obj.value;
    }
    bool operator<(const Number& obj) const {
        return value < obj.value;
    }
};

int main() {
    Number n1(10), n2(20);

    cout << "Comparing n1 and n2:" << endl;
    n1.display();
    n2.display();

    if (n1 == n2)
        cout << "n1 is equal to n2" << endl;
    else
        cout << "n1 is not equal to n2" << endl;

    if (n1 > n2)
        cout << "n1 is greater than n2" << endl;
    else if (n1 < n2)
        cout << "n1 is less than n2" << endl;

    if (n1 != n2)
        cout << "n1 and n2 are different" << endl;

    return 0;
}
