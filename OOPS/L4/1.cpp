#include<bits/stdc++.h>
using namespace std;

class LibraryBook {
    static int totalBooks;
    int BookID;

    public:
    void registerBook(int ID) {
        BookID=ID;
        totalBooks++;
    }

    void displayBook() {
        cout<<"Book ID: "<<BookID<<endl;
    }

    void displayTotalBooks() {
        cout<<"The total number of books is: "<<totalBooks<<endl;
    }
};

int LibraryBook::totalBooks=0;

int main() {
LibraryBook books[4];
int ID;

for(int i=0; i<=3; i++) {
cout<<"Enter book ID: "<<endl;
cin>>ID;
books[i].registerBook(ID);
}

for(int i=0; i<=3; i++) {
books[i].displayBook();
}

books[2].displayTotalBooks();

return 0;
}