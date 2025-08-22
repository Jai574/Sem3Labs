#include<iostream>

using namespace std;
int main() {
bool a,b;
cout<<"Enter 1st number (0 or 1): ";
cin>>a;
cout<<"Enter 2nd number (0 or 1): ";
cin>>b;

bool AND= a && b;
bool OR= a || b;
bool NOT= !a;
cout<<"Logical AND of the two numbers is: "<<AND<<endl;
cout<<"Logical OR of the two numbers is: "<<OR<<endl;
cout<<"Logical NOT of the first number is: "<<NOT<<endl;
cout<<"Logical NOT of the second number is: "<<NOT<<endl;



 return 0;
}