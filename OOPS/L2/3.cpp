#include<iostream>
#include<vector>
using namespace std;

void addNumber(vector<int>&nums, int n) {
    nums.push_back(n);
}

int main() {
vector<int>nums;
int n;
cout<<"Enter the number: ";
cin>>n;

addNumber(nums, n);

for(int i:nums) cout<<i<<" ";
return 0;
}