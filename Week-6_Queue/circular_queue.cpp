#include <iostream>
#include <vector>
using namespace std;

class circularqueue {
  private:
  vector<int> arr;
  int f;
  int rare;
  int currentsize;
  int cap;
public:
  circularqueue(int data) {
    cap=data;
    arr= vector<int>(cap, -1);
    f = 0;
    rare = -1;
    currentsize=0;
  }

  void push(int val) { 
    if(currentsize==cap){
      cout<<"Queue is full"<<endl;
      return;
    }
  rare=(rare+1)%cap;
  arr[rare] = val;
  currentsize++; }

  void pop(){
    if( currentsize==0){
      cout<<"queue is Empty"<<endl;
      return;
    }
    f=(f+1)%cap;
    currentsize--;
  }

  int front(){
    return arr[f];
  }

  bool empty(){
    return (currentsize>0)? false:true;
  }

};

int main() {
  circularqueue obj(5);

  obj.push(10);
  obj.push(20);
  obj.push(30);
  obj.push(10);
  obj.push(20);
  obj.push(30);

  while(!obj.empty()){
    cout<<obj.front()<<" ";
    obj.pop();
  }
  return 0;
}