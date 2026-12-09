#include<bits/stdc++.h>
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

class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head=tail=NULL;
    }
// Add Node at the start of the list
    void push_front(int val){
        Node* newnode=new Node(val);
    if(head==NULL){
        head=tail=newnode;
        }
    else{
        newnode->next=head;
        head=newnode;
    }
    }
// Add Node at the back of list
    void push_back(int val){
        Node* newnode=new Node(val);

        if(head==NULL){
            head=tail=newnode;
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }
    }
// Remove Node from the start
    void pop_front(){
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }

// Remove Node from the end
    void pop_back(){
        if(head==NULL){
            return;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }


void insert(int val,int pos){
    if(pos<0){
        return;
}
if(pos==0){
    push_front(val);
    return;
}
    Node* newnode=new Node(val);
    Node* temp=head;

    for(int i=0;i<pos-1;i++){
        temp=temp->next;
    }

    
    newnode->next=temp->next;
    temp->next=newnode;

}    
// print all the node data
void printlist(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }


int search(int val){
Node* temp=head;
int index=0;
while(temp!=NULL){
    if(temp->data==val){
        return index;
    }
    temp=temp->next;
    index++;

}
return -1;
}


};



int main(){

    List ll;

    ll.push_front(10);
    ll.push_front(30);
    ll.push_front(50);
    ll.push_back(90);
    ll.push_back(110);
    ll.push_back(140);
    ll.push_back(180);
    ll.pop_front();
    ll.pop_back();
    ll.printlist();

    ll.insert(507,0);
    ll.printlist();
    cout<<ll.search(11);

}