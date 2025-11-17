#include <iostream>
#include <cmath>
using namespace std;
class Shape {
public:
    virtual double area() { return 0; }
};
class Circle : public Shape {
    double radius;
public:
    Circle(double r) { radius = r; }
    double area() override { return 3.14 * radius * radius; }
};
class Rectangle : public Shape {
    double length, breadth;
public:
    Rectangle(double l, double b) { length = l; breadth = b; }
    double area() override { return length * breadth; }
};
int main() {
    Shape *shapePtr;
    Circle c(5.1);
    Rectangle r(4.9, 6.67);
    shapePtr = &c;
    cout << "Area of Circle: " << shapePtr->area() << endl;
    shapePtr = &r;
    cout << "Area of Rectangle: " << shapePtr->area() << endl;
    return 0;
}
