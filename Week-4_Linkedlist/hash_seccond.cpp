#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int> nums = {10, 20, 10, 30, 20, 40, 10, 50, 30};
    unordered_map<int,int> mp;

    for(int i=0;i<nums.size();i++){
        mp[nums[i]]++;
       
    }
    for(int i=0;i<nums.size();i++){

        if(mp[nums[i]]==1){
            cout<<nums[i]<<endl;
            
        }
    }
}