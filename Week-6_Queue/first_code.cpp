#include <bits/stdc++.h>
using namespace std;
int main() {
  queue<int> qu;

  qu.push(10);
  qu.push(20);
  qu.push(30);
  qu.push(40);
  qu.push(50);
  qu.push(60);
  cout << qu.size() << endl;
  while (!qu.empty()) {
    cout << qu.front() << endl;
    qu.pop();
  }
  return 0;
}