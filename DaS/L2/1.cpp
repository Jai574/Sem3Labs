#include<bits/stdc++.h>
using namespace std;

int main() {
vector<int>v;
int n;

cout<<"Enter number of elements: ";
cin>>n;
for(int i=0;i<n;i++) {
    int x;
    cout<<"Enter element "<<i+1<<": ";
    cin>>x;
    v.push_back(x);
}

float size=sqrt(n);

int a=0;
for(int i=0; i<size; i++) {
        for(int j=0; j<size; j++) {
            if(a==n) {
                cout<<0<<" ";
            }
            else {
                cout<<v[a++]<<" ";
            }
        }
        cout<<endl;
    }

int i,j;
cout<<"Enter the row and column indices to access the element: ";
cin>>i>>j;


int columns=ceil(size);

int address=1000 + 1*((i-0) *columns + (j-0));
cout<<"Address of A[i][j]= "<<address;

return 0;
}