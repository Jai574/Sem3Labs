#include <iostream>
using namespace std;

class Employee {
    float salary;
public:
    Employee(float s) { salary = s; }
    void show() { cout << "Salary: " << salary << endl; }
    friend class HR; 
};

class HR {
public:
    void increment(Employee &e) {
        e.salary += 5000; 
    }
};

int main() {
    Employee e1(15000);
    HR hr;
    cout << "Before Increment: ";
    e1.show();
    hr.increment(e1);
    cout << "After Increment: ";
    e1.show();
    return 0;
}
