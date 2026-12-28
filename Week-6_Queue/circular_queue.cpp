#include <iostream>
#include <vector>
using namespace std;

class circularqueue {
  private:
  vector<int> arr;
  int front;
  int rare;
  int currentsize;
  int cap;
public:
  circularqueue(int data) {
    arr= vector<int>(cap, -1);
    front = 0;
    rare = -1;
    currentsize=0;
    cap=data;
  }

  void push(int val) { 
  rare=(rare+1)%cap;
  arr[rare] = val;
  currentsize++; }

  void pop(){
    front=(front+1)%cap;
    currentsize--;
  }

  int front(){
    return front;
  }

  bool empty(){
    
  }

};

int main() {}