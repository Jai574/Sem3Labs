#include <iostream>
using namespace std;

class Car {
    string brand;
    string model;
public:
    void setData(string b, string m) {
        brand = b;
        model = m;
    }
    void display() {
        cout << "Brand: " << brand << ", Model: " << model << endl;
    }
};

int main() {
    Car c1;
    c1.setData("Toyota", "Corolla");

    Car* ptr = &c1;
    ptr->display();

    return 0;
}
