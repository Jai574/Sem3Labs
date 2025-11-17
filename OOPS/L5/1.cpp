#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Constructor of A called" << endl;
    }
    ~A() {
        cout << "Destructor of A called" << endl;
    }
};

class B {
public:
    B() {
        cout << "Constructor of B called" << endl;
    }
    ~B() {
        cout << "Destructor of B called" << endl;
    }
};

class C {
    A a; // C has an object of A
    B b; // C has an object of B
public:
    C() {
        cout << "Constructor of C called" << endl;
    }
    ~C() {
        cout << "Destructor of C called" << endl;
    }
};

int main() {
    cout << "Entering main()" << endl;
    C obj;  // Creating object of C
    cout << "Exiting main()" << endl;
    return 0;
}