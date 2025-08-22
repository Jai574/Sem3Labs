#include<iostream>

using namespace std;

int LargerNo(int&a, int&b) {
 a+=1;
 b+=1;
 return (a>b)? a:b;
}

int main() {
int a, b;
cout << "Enter two numbers: ";
cin>> a >> b;

int larger = LargerNo(a, b);

cout<<"New a: "<<a <<endl;
cout<< "New b: "<<b <<endl;
cout<<"Larger number: "<< larger;
return 0;
}
