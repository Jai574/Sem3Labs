#include <iostream>
using namespace std;

class Student {
public:
    void display() const {
        cout << "This is a constant object.\n";
    }
};

int main() {
    const Student s1;
    const Student* ptr = &s1;

    ptr->display();
    return 0;
}
