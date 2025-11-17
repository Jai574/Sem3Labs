#include <iostream>
using namespace std;
int main() {
    int num = 101;       
    int *ptr = &num;    
    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Accessing value using pointer: " << *ptr << endl;
    cout << "Address stored in pointer: " << ptr << endl;
    *ptr = 73;
    cout << "\nAfter modifying through pointer:" << endl;
    cout << "Value of num: " << num << endl;
    cout << "Accessing value using pointer: " << *ptr << endl;
    return 0;
}
