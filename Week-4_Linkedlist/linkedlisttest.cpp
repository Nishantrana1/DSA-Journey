#include<bits/stdc++.h>
using namespace std;


class Element{

public:
int data;
Element* next;


Element(int val){
    data=val;
    next=NULL;
}


};


int main(){

    Element* first=new Element(10);

    cout<<first->data<<endl;




}