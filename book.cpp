#include <iostream>
#include <string>
using namespace std;


class Book {
private:
    string title;
    string author;
    float price;

public:
    
    void getData() {
        cout << "Enter book title: ";
        getline(cin, title);
        cout << "Enter author name: ";
        getline(cin, author);
        cout << "Enter book price: ";
        cin >> price;
    }

    
    void displayData() {
        cout << "\n--- Book Details ---\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
    }
};


int main() {
    Book b1;  
    b1.getData();     
    b1.displayData();  

    return 0;
}
