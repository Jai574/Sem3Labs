#include<iostream>
using namespace std;

void updateValues(int &a, int &b, int &c, int &d) {
    cout<<"Enter four numbers: ";
    cin>>a>>b>>c>>d;
}

int main() {
int a; int b; int c; int d;
updateValues(a,b,c,d);

cout<<a<<" "<<b<<" "<<c<<" "<<d;
return 0;
}