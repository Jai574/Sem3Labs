#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
int main() {
int n;
cout<<"Enter n: ";
cin>>n;

vector<int> nums(n);
unordered_map<int, int> freq;

for(int i=0; i<n; i++) {
    cout<<"Enter number "<<i+1<<":";
    cin>>nums[i];
}

for(const auto& num: nums) {    
    freq[num]++;
}

for(auto pair:freq) {
    cout<<pair.first<<" occured "<<pair.second<<" time(s)"<<endl;
}

return 0;
}