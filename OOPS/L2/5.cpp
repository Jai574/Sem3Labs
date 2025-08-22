#include<bits/stdc++.h>

using namespace std;

inline int power(int n, int exponent=2) {
    return pow(n, exponent);
}

int main() {
int n, exponent;
cout<<"Enter the number: ";
cin>>n;
cout<<"Enter the exponent: ";
cin>>exponent;

int answer=power(n, exponent);
cout<<answer<<endl;

int answer1=power(n);
cout<<"Default: "<<answer1;
return 0;
}