# Searching & Sorting

This folder covers fundamental **searching algorithms** on arrays/vectors and solving LeetCode's Search Insert Position problem.

---

## Core Concepts Learned

### 1. Linear Search
- Checks every element sequentially from index `0` to `n - 1` until `arr[i] == target`.
- Works on **both sorted and unsorted** arrays.
- **Time Complexity:** $O(n)$ | **Space Complexity:** $O(1)$.

### 2. Binary Search
- Works on **sorted** arrays by repeatedly dividing the search range `[st, end]` in half.
- Calculates middle safely to prevent integer overflow:
  ```cpp
  int mid = st + (end - st) / 2;
  ```
- Compares `arr[mid]` with `target`:
  - If equal -> target found at `mid`.
  - If `target < arr[mid]` -> search left half (`end = mid - 1`).
  - If `target > arr[mid]` -> search right half (`st = mid + 1`).
- **Time Complexity:** $O(\log n)$ | **Space Complexity:** $O(1)$.

### 3. Binary Search Insertion Index (LeetCode 35)
- When `target` is not present in a sorted array, the loop ends with `st > end`, and `st` points to the exact index where `target` should be inserted to keep the array sorted.

---

## Files Implemented

| File | Topic / Problem | Approach & Complexity |
| :--- | :--- | :--- |
| [linear_search.cpp](./linear_search.cpp) | Linear Search | Sequential scan over `vector<int>` — $O(n)$ |
| [binary_seach.cpp](./binary_seach.cpp) | Binary Search (Iterative) | Halving search space with `st`, `end`, `mid` — $O(\log n)$ |
| [search_element_postion.cpp](./search_element_postion.cpp) | **Search Insert Position** (LeetCode 35) | Binary search returning `mid` if found or `st` for insert position — $O(\log n)$ |
