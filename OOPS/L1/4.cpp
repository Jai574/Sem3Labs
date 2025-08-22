#include<iostream>

using namespace std;
int main() {
int a,b;
cout<<"Enter 1st number: ";
cin>>a;
cout<<"Enter 2nd number: ";
cin>>b;

cout<< "Bitwise AND of the two numbers is: "<< (a & b) <<endl;
cout<< "Bitwise OR of the two numbers is: "<<(a | b) <<endl;
cout<< "Bitwise XOR of the two numberS is: "<<(a ^ b)<<endl;
cout<< "Left shift of the first number is: "<< (a<<1) <<endl;
cout<< "Right shift of the first number is: "<< (a>>1) <<endl;
cout<< "Left shift of the second number is: "<< (b<<1) <<endl;
cout<< "Right shift of the second number is: "<< (b>>1) <<endl;

return 0;
}