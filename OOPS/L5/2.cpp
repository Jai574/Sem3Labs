#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
private:
    string s;   // student name
    int age;

protected:
    char gender;

public:
    void getBasicInfo() {
        cout << "Enter name: ";
        cin >> s;
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter gender (M/F): ";
        cin >> gender;
    }

    void putBasicInfo() {
        cout << "Name: " << s << endl;
        cout << "Age: " << age << endl;
        cout << "Gender: " << gender << endl;
    }
};

// Derived class
class Student : public Person {   // (change to protected/private for experiment)
private:
    int totalM;
    float perc;
    char grade;

public:
    void getResultInfo() {
        cout << "Enter total marks: ";
        cin >> totalM;
        cout << "Enter percentage: ";
        cin >> perc;
        cout << "Enter grade: ";
        cin >> grade;
    }

    void putResultInfo() {
        cout << "Total Marks: " << totalM << endl;
        cout << "Percentage: " << perc << "%" << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student st;
    cout << "\n--- Enter Basic Info ---\n";
    st.getBasicInfo();

    cout << "\n--- Enter Result Info ---\n";
    st.getResultInfo();

    cout << "\n--- Student Information ---\n";
    st.putBasicInfo();
    st.putResultInfo();

    return 0;
}