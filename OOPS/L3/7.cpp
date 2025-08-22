#include <iostream>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Person {
    char name[50];
    Date dob;
};

int main() {
    Person p;
    cout << "Enter name: ";
    cin.getline(p.name, 50);
    cout << "Enter date of birth (day month year): ";
    cin >> p.dob.day >> p.dob.month >> p.dob.year;

    cout << "\nName: " << p.name << endl;
    cout << "Date of Birth: " << p.dob.day << "/" << p.dob.month << "/" << p.dob.year << endl;

    return 0;
}
