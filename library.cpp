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
        cin.ignore(); // 
        cout << "Enter book title: ";
        getline(cin, title);
        cout << "Enter author name: ";
        getline(cin, author);
        cout << "Enter book price: ";
        cin >> price;
    }

    
    void displayData() {
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nPrice: $" << price << endl;
    }
};


int main() {
    int n;
    cout << "Enter number of books in the library: ";
    cin >> n;

    
    Book books[n];
    cout << "\n--- Enter Book Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for book " << i + 1 << ":\n";
        books[i].getData();
    }
    cout << "\n--- Library Book Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nBook " << i + 1 << ":\n";
        books[i].displayData();
    }

    return 0;
}
