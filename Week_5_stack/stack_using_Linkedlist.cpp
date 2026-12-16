#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }

};
class stack{
    Node* head;
public:
    stack(){
        head=NULL;
    }
    void push(int val){
        Node* newnode=new Node(val);
        if(head==NULL){
            head=newnode;
        }
        else{
            newnode->next=head;
            head=newnode;

        }
    }
    void pop(){
        if(head==NULL){
            cout<<"Stack is empty"<<endl;

        }
        else{
            Node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
        }
    }
    int top(){
        if(head==NULL){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return head->data;
    }
    bool empty(){
        return (head==NULL) ? true:false;
    }
};

int main(){
stack st;
st.push(10);
st.push(20);
st.push(40);
st.push(60);
st.push(80);
st.push(100);

cout<<st.top()<<endl;

while(!st.empty()){
cout<<st.top()<<endl;
st.pop();
}


}