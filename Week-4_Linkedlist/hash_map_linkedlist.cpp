#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;




int main(){
unordered_map<string,int> mp;

mp["Apple"]=120;
mp["Banana"]=60;
mp["orange"]=80;
mp.insert({"mango",150});

cout<<mp["orange"]<<endl;
cout<<mp["mango"]<<endl;
(mp.count("tomato")) ? cout<<"fount":cout<<"not fount";
cout<<endl;
for(auto it: mp){
    cout<<it.first<<" "<<it.second<<endl;
}
}