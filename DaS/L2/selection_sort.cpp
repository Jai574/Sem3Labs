#include<bits/stdc++.h>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Find the minimum element in unsorted array
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element
        swap(arr[minIndex], arr[i]);
    }
}

int main() {
    int n;
    cout<<"Total number of fans: ";
    cin>>n;
    int arr[n];

    unordered_map<string,int>mpp;

    int t;
    cout<<"Maximum fans to be met: ";
    cin>>t;

    string name;

    for(int i=0; i<n; i++) {
        cout<<"Enter name: ";
        cin>>name;

        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
        mpp[name]=arr[i];
    }

    selectionSort(arr,n);

    reverse(arr, arr + n);

    int count=0;
    cout<<"Sorted fans: ";
    for(auto &pair : mpp) {
        while(count<t && pair.second == arr[count]) {
             ++count;
            cout<<pair.first<<" ";
           
        }
        
    }
}