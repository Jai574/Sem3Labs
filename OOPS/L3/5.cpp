#include <iostream>
using namespace std;

struct Employee {
    int empId;
    char name[50];
    float salary;
};

void printEmployee(Employee e) {
    cout << "Employee ID: " << e.empId << endl;
    cout << "Name: " << e.name << endl;
    cout << "Salary: " << e.salary << endl;
}

int main() {
    Employee emp;
    cout << "Enter Employee ID: ";
    cin >> emp.empId;
    cin.ignore();
    cout << "Enter Name: ";
    cin.getline(emp.name, 50);
    cout << "Enter Salary: ";
    cin >> emp.salary;
    cout << endl;
    printEmployee(emp);

    return 0;
}
