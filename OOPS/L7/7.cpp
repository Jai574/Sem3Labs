#include <iostream>
#include <cmath>
using namespace std;

class Point {
    float x, y;
public:
    void setData(float a, float b) {
        x = a; y = b;
    }
    float distance(Point* p) {
        return sqrt(pow(x - p->x, 2) + pow(y - p->y, 2));
    }
};

int main() {
    Point p1, p2;
    p1.setData(3, 1);
    p2.setData(6, 5);

    cout << "Distance: " << p1.distance(&p2) << endl;
    return 0;
}
