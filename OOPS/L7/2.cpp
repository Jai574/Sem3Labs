#include <iostream>
using namespace std;

class Rectangle {
public:
    int length, breadth;
};

int Area(Rectangle* r) {
    return r->length * r->breadth;
}

int main() {
    Rectangle rect;
    rect.length = 5;
    rect.breadth = 4;

    Rectangle* ptr = &rect;
    cout << "Area: " << Area(ptr) << endl;
    return 0;
}
