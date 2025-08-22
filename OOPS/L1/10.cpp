#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
vector<int>nums;
for(int i=0; i<5; i++) {
    cout<<"Enter number "<<i+1<<":";
    cin>>nums[i];
}

int sum=0;
for(const int& num:nums) {
    cout<<num<<endl;
    sum+=num;
}

cout<<"Sum is: "<<sum<<endl;

int maxi=nums[0], mini=nums[0];
for(int i=1; i<5; i++) {
    if(nums[i]>maxi) {
        maxi=nums[i];
    }
    if(nums[i]<mini) {
        mini=nums[i];
    }
}
cout<<maxi<<endl;
cout<<mini<<endl;



return 0;
}