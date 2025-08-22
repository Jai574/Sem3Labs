#include<iostream>

using namespace std;
int main() {
 int a,b,c;
cout<<"Enter 1st number: ";
cin>>a;
cout<<"Enter 2nd number: ";
cin>>b;
cout<<"Enter 3 number: ";
cin>>c;

cout<<"The sum of the three numbers is: "<<a+b+c<<endl;
cout<<"The average of the three numbers is: "<<(a+b+c)/3.0<<endl;
cout<<"The product of the three numbers is: "<<a*b*c<<endl;

int greatest=a>b ? (a>c ? a:c) : (b>c ? b:c);
int smallest=a<b ? (a<c ? a:c) : (b<c ? b:c);
cout<<"The largest of the three numbers is: "<<greatest<<endl;
cout<<"The smallest of the three numbers is: "<<smallest<<endl;

return 0;
}