#include<bits/stdc++.h>
using namespace std;


int main(){

    vector<int> arr={3,1,0,8,6};
    stack<int>st;
    vector<int> smaller(arr.size());

    for(int i=0;i<arr.size();i++){
        while(st.size()>0 && arr[i]<st.top()){
                st.pop();
        }
        if(st.size()==0){
            smaller[i]=-1;
        }
        else{
            smaller[i]=st.top();
        }
        st.push(arr[i]);
    }
    for(int i=0;i<smaller.size();i++){
        cout<<smaller[i]<<" ";
    }

}

