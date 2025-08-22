#include<iostream>

using namespace std;

int QuoAndRem(int a, int b, int&quo, int&rem) {
    quo=a/b;
    rem=a%b;
}

int main() {
int a, b, quo, rem;
cout<<"Enter two numbers: ";
cin>>a>>b;

QuoAndRem(a,b,quo,rem);

cout<<"Quotient: "<<quo<<endl;
cout<<"Remainder: "<<rem;
return 0;
}