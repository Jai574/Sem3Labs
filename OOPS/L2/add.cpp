#include<iostream>

using namespace std;

int add(int a, int b, int c=10);

int main() {
int sum=add(1,2);
cout<<sum;
return 0;
}

int add(int a, int b, int c) {
    return a+b+c;
}