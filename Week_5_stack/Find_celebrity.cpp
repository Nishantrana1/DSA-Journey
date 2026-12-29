#include <bits/stdc++.h>

using namespace std;

int main() {
  vector<vector<int>> matrix = {{0, 1, 0}, {0, 0, 0}, {0, 1, 0}};
  stack<int> st;
  int n = matrix.size();

  for (int i = 0; i < n; i++) {
    st.push(i);
  }

  while (st.size() > 1) {
    int i = st.top();
    st.pop();
    int j = st.top();
    st.pop();

    if (matrix[i][j] == 1) {
      st.push(j);
    } else {
      st.push(i);
    }
  }
  int celebrity = st.top();
  cout << "The celebrity is " << celebrity << endl;

  return 0;
}