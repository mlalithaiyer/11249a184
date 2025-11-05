#include <iostream>
using namespace std;

class Box {
 
private:
    float length, breadth, height;

public:
    Box(float l = 0, float b = 0, float h = 0)
        : length(l), breadth(b), height(h) {}
    float volume() const {
        return length * breadth * height;
    }
    void display() const {
        cout << "Box(" << length << ", " << breadth << ", " << height 
             << ") Volume: " << volume() << endl;{
    }
    bool operator<(const Box& b) const {
        return this->volume() < b.volume();
    }
        return this->volume() > b.volume();
    }
    bool operator==(const Box& b) const {
        return this->volume() == b.volume();
    }
    bool operator!=(const Box& b) const {
        return this->volume() != b.volume();
    }
    bool operator<=(const Box& b) const {
        return this->volume() <= b.volume();
    }
    bool operator>=(const Box& b) const {
        return this->volume() >= b.volume();
    }
};

int main() {
    Box b1(2, 3, 4);   
    Box b2(3, 3, 3);   

    cout << "Box 1: ";
    b1.display();
    cout << "Box 2: ";
    b2.display();

    cout << "\nComparisons:\n";

    if (b1 < b2)
        cout << "Box 1 is smaller than Box 2\n";
    if (b1 > b2)
        cout << "Box 1 is larger than Box 2\n";
    if (b1 == b2)
        cout << "Box 1 and Box 2 are equal\n";
    if (b1 != b2)
        cout << "Box 1 and Box 2 are not equal\n";
    if (b1 <= b2)
        cout << "Box 1 is smaller than or equal to Box 2\n";
    if (b1 >= b2)
        cout << "Box 1 is larger than or equal to Box 2\n";

    return 0;
}
