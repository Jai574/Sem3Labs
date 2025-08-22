#include <iostream>
using namespace std;

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    Book b1 = { "The C++ Programming Language", "Bjarne Stroustrup", 550.75f };
    Book b2 = { "Effective Modern C++", "Scott Meyers", 450.50f };
    Book b3 = { "Clean Code", "Robert C. Martin", 600.00f };

    cout << "Book 1: " << b1.title << ", " << b1.author << ", " << b1.price << endl;
    cout << "Book 2: " << b2.title << ", " << b2.author << ", " << b2.price << endl;
    cout << "Book 3: " << b3.title << ", " << b3.author << ", " << b3.price << endl;

    return 0;
}
