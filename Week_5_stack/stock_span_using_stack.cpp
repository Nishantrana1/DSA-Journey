#include<bits/stdc++.h>

using namespace std;



int main(){
    stack<int> st;
 vector<int> stock={100,80,60,70,60,75,85};
 vector<int> span(stock.size(),0);

 for(int i=0;i<stock.size();i++){
   
    
    
        while(st.size()>0 && stock[st.top()]<=stock[i]){
            st.pop();
        }
         if(st.size()==0){
        span[i]=i+1;
    }

        else{
            span[i]=i-st.top();
        }
        st.push(i);
 }
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }


}