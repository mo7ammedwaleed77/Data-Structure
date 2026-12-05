#include <iostream>
using namespace std;

struct Book{
    string name;
    string author;
    int pages;
    double price;
};

int main() {
    Book b1;
    Book books[5];

    books[0].name = "book1";
    cout << books[0].name << endl;

    /*b1.name = "C++";
    b1.author = "Mohamed";
    b1.pages = 280;
    b1.price = 200;*/

    cout << "Enter the Book Name: ";
    cin >> b1.name;

    cout << "Enter The Author Name: ";
    cin >> b1.author;

    cout << "Enter Number of Pages: ";
    cin >> b1.pages;

    cout << "Enter The Price: ";
    cin >> b1.price;

    cout << b1.name << endl;
    cout << b1.author << endl;
    cout << b1.pages << endl;
    cout << b1.price << endl;

    return 0;
}