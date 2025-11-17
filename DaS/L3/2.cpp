#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int queries;
    cout << "Enter the number of queries: ";
    cin >> queries;

    vector<int> arr(n,0);

    int a,b,k;
    for(int i=0;i<queries;i++) {
        cout<<"Enter the values of a, b and k for query "<<i+1<<": ";
        cin>>a>>b>>k;
        for(int j=a-1; j<b; j++) {
            arr[j] += k;
        }
    }

    int maxi=arr[0];
    for(int i=1; i<n; i++) {
        maxi=max(maxi,arr[i]);
    }

    cout<<"Maximum value in the array after all queries is: "<<maxi<<endl;

    return 0;
}