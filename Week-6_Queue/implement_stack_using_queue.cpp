#include<iostream>
#include<queue>

using namespace std;


class MyStack {
public:
 queue<int>q;
    MyStack() {
        
    }
    
    void push(int x) {
       int s = q.size();
        q.push(x);
        for(int i = 1; i<=s; i++){
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        int ans = q.front();
        q.pop();
        return ans;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
     return q.empty();
    }
};

int main(){
    MyStack st;

    st.push(20);
    st.push(10);
    st.push(20);
  st.push(30);
    st.push(10);
  st.push(20);
  st.push(30);

  cout<<st.pop();
  cout<<st.top();


}