#include<iostream>
using namespace std;

class Employee {
    string name;
    float salary;
    public:
    void setData(string s, float f) {
        name=s;
        salary=f;
    }
    void display() {
        cout<<"Name of the employee is: "<<name<<endl;
        cout<<"Salary of the employee is: "<<salary<<endl<<endl;
    }
};

int main() {
    Employee e1, e2, e3;
    Employee* ptr[]={&e1, &e2, &e3};
    ptr[0]->setData("John", 45000.0);
    ptr[1]->setData("Rohan", 50000.0);
    ptr[2]->setData("Alice", 75000.0);
    for(int i=0; i<3; i++) {
        ptr[i]->display();
    }
    return 0;
}