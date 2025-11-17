#include <bits/stdc++.h>
using namespace std;

struct Address {
    string city;
    int pincode;
};

class Employee {
public:
    int empId;
    string name;
    Address address;

    void display() {
        cout << "EmpId is: " << empId << endl;
        cout << "Name is: " << name << endl;
        cout << "Address is: " << address.city << ", " << address.pincode << endl;
    }
};

class Manager : public Employee {
public:
    int teamSize;
    void display() {
        Employee::display();
        cout << "Team size is: " << teamSize << endl;
    }
};

int main() {
    Manager m;
    m.empId = 1;
    m.name = "Mohan";
    m.address.city = "FGS";
    m.address.pincode = 140406;
    m.teamSize = 5;
    m.display();
    return 0;
}