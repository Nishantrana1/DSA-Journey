#include<bits/stdc++.h>

using namespace std;

class Node{

    public:
    int data;
    Node* next;
    Node* prev;

Node(int val){
    data=val;
    next=prev=NULL;
}
};
class DoublyList{
Node* head;
Node* tail;

public:
DoublyList(){
    head=tail=NULL;
}
void push_front(int val){
    Node* newnode=new Node(val);
    if(head==NULL){
        head=tail=newnode;
    }
    else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }

}

void push_back(int val){
    Node* newnode=new Node(val);
    Node* temp=tail;
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;

}
// Remvoe first element

void pop_front(){
    Node* temp=head;
    head=head->next;
    if(head!=NULL){
        return;
    }
    head->prev=NULL;
    temp->next=NULL;
    delete temp;

}

void print(){

    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}



};


int main(){
DoublyList db;
db.push_front(10);
db.push_front(30);
db.push_back(60);
db.push_back(70);
db.pop_front();
db.print();
return 0;

}