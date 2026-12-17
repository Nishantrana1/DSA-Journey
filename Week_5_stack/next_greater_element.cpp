#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int> st;
    vector<int> arr={6,8,0,1,3};
    vector<int> greater(arr.size());
    for(int i=arr.size()-1;i>=0;i--){
        while(st.size()>0 && arr[i]>arr[st.top()]){
            st.pop();
        }
        if(st.size()==0){
            greater[i]=-1;
        }
        else{
            greater[i]=arr[st.top()];
        }
        st.push(i);
    }
    
    for(int i=0;i<greater.size();i++){
        cout<<greater[i]<<" ";
    }
}