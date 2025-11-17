#include <iostream>
using namespace std;
class B; 
class A {
    int num1;
public:
    void setData(int n) { num1 = n; }
    friend int add(A, B);
};
class B {
    int num2;
public:
    void setData(int n) { num2 = n; }
    friend int add(A, B);  
};
int add(A a, B b) {
    return a.num1 + b.num2;
}
int main() {
    A obj1;
    B obj2;
    obj1.setData(5);
    obj2.setData(10);
    cout << "Sum = " << add(obj1, obj2);
    return 0;
}
