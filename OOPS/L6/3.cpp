#include <bits/stdc++.h>
using namespace std;

class Cuboid {
    float l, b, h;
public:
    Cuboid(float x, float y, float z) { l = x; b = y; h = z; }
    float area() { return 2 * (l*b + b*h + h*l); }
    friend class Cube;
};

class Cube {
    float side;
public:
    Cube(Cuboid c) {
        side = (c.l * c.b * c.h);
        side = pow(side, (1.0/3.0));
    }
    float area() { return 6 * side * side; }
};

int main() {
    Cuboid c(3, 4, 5);
    cout << "Cuboid Area = " << c.area() << endl;
    Cube cube(c);
    cout << "Converted Cube Area = " << cube.area() << endl;
    return 0;
}
