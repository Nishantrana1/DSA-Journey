#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data1;
    Node* next;

    Node(int val){
        data1=val;
        next=NULL;

    }

};

class List{
Node* head;
Node* tail;

public:
List(){
    head=tail=NULL;
}
void push_front(int val){

    Node* newnode=new Node(val);
    if(head==NULL){

        head=newnode;
        tail=newnode;
    }
    else{
        newnode->next=head;
        head=newnode;
    }
}
void print(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data1<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

};



int main(){

List ll;
ll.push_front(2);
ll.push_front(4);

ll.print();
}