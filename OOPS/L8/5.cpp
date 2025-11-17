#include <iostream>
using namespace std;
int main() {
    int *ptr1 = nullptr;
    if (ptr1 == nullptr)
        cout << "ptr1 is a null pointer."<<endl;
    int *ptr2 = new int(10);
    delete ptr2;    
    ptr2 = nullptr; 
    cout << "Dangling pointer fixed by setting to nullptr."<<endl;
    int *ptr3; 
    ptr3 = new int(20);
    cout << "Initialized wild pointer value: " << *ptr3 << endl;
    delete ptr3;
    int x = 50;
    void *vptr = &x; 
    cout << "Accessing through void pointer: " << *(int*)vptr << endl;
    int a = 10, b = 20;
    const int *p1 = &a; // pointer to constant
    // *p1 = 15; // not allowed
    p1 = &b;     // allowed
    int *const p2 = &a; // constant pointer
    *p2 = 15;     // allowed
    // p2 = &b;   // not allowed
    cout << "Pointer to constant & constant pointer demonstrated."<<endl;
    int y = 30;
    int *ptr = &y;
    int **pptr = &ptr;
    cout << "Value using pointer to pointer: " << **pptr << endl;
    return 0;
}
