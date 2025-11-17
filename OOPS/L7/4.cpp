#include <iostream>
using namespace std;

class Circle {
    float radius;
public:
    void setRadius(float r) { radius = r; }
    void compare(Circle* c) {
        if (radius > c->radius)
            cout << "Current circle is larger.\n";
        else if (radius < c->radius)
            cout << "Passed circle is larger.\n";
        else
            cout << "Both circles are equal.\n";
    }
};

int main() {
    Circle c1, c2;
    c1.setRadius(5.5);
    c2.setRadius(4.0);

    c1.compare(&c2);
    return 0;
}
