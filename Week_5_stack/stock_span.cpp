#include<iostream>
#include<stack>
#include<vector>

using namespace std;

int prevh(vector<int> stock,int n,int val){

    for(int i=n-1;i>=0;i--){
        if(stock[i]>val){
            return i;
        }
    }
}


int main(){
    vector<int> stock={100,80,60,70,60,75,85};
    vector<int> span;
    for(int i=0;i<stock.size();i++){
        if(i==0){
            span.push_back(1);
        }
        
        else {
            int prevhigh=prevh(stock,i,stock[i]);
                span.push_back(i-prevhigh);
        }
    }
    cout<<endl;
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
    return 0;

}