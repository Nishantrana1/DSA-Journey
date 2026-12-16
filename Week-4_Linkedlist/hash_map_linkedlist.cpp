#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;




int main(){
vector<int> arr={1,2,2,3,3,4,5,5,5,6,7,8,9};
unordered_map<int,int> mp;
for(int i=0;i<arr.size();i++){
    mp[arr[i]]++;

}
for(auto it: mp){
    cout<<it.first<<" "<<it.second<<endl;
}
return 0;

}