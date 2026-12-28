#include <iostream>
using namespace std;

class Node {
public:
  Node *next;
  int data;
  Node(int val) {
    data = val;
    next = NULL;
  }
};

class queue {
  Node *head;
  Node *tail;

public:
  queue() { head = tail = NULL; }

  void push(int data) {
    Node *newnode = new Node(data);
    if (head == NULL) {
      head = newnode;
      tail = newnode;
    } else {
      tail->next = newnode;
      tail = newnode;
    }
  }

  void pop() {
    Node *temp = head;

    head = head->next;
    delete temp;
  }

  // return the front of linkedlist
  int front() {
    if (head == NULL) {
      return -1;
    } else {
      return head->data;
    }
  }

  bool empty() { return head == NULL ? true : false; }
};

int main() {
  queue qu;
  qu.push(10);
  qu.push(20);
  qu.push(40);
  qu.push(60);
  qu.push(80);
  qu.push(90);

  while (!qu.empty()) {
    cout << qu.front() << " ";
    qu.pop();
  }

  return 0;
}