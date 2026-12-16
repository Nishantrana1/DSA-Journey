# Recursion & Backtracking

This folder covers **recursion fundamentals**, **call stack & complexity analysis**, **recursive array/search problems**, and **backtracking**.

---

## Core Concepts Learned

### 1. What is Recursion?
- Recursion is when a function calls itself directly or indirectly to solve smaller subproblems until it reaches a **base case**.
- Every recursive solution needs:
  1. **Base Case**: Condition where recursion stops (prevents infinite recursion / stack overflow).
  2. **Recursive Case**: Breaking the problem into a smaller version of itself.

### 2. Time & Space Complexity of Recursion
- **Time Complexity (TC)**:
  1. Using a **Recurrence Relation**.
  2. `TC = Total number of recursive calls × Work done in each call`.
- **Space Complexity (SC)**:
  1. `SC = Depth of recursion tree × Memory in each call`.
  2. `SC = Height of the call stack × Memory in each cell`.

### 3. Call Stack & Backtracking
- Each recursive call is pushed onto the **call stack**. When a base case returns, execution unwinds back up the stack (**backtracking**).
- In **Backtracking** (such as generating binary strings), we make a choice (`push_back('0')`), recurse deeper, and undo the choice (`pop_back()`) before trying the next option (`push_back('1')`).
- Using a **helper function** (like `binsearch(nums, target, st, end)`) lets us pass extra state (`st`, `end`) while keeping LeetCode's required function signature clean.

---

## Files Implemented

| File | Topic / Problem | Approach & Complexity |
| :--- | :--- | :--- |
| [first_recursion.cpp](./first_recursion.cpp) | Print `n` down to `1` | Prints `n` and calls `cal(n - 1)` until base case `n == 1` |
| [sum_of_n_recursion.cpp](./sum_of_n_recursion.cpp) | Sum of first `n` numbers | Returns `n + add(n - 1)` with base case `n == 1` — $O(n)$ time & stack space |
| [factorial_recursion.cpp](./factorial_recursion.cpp) | Factorial of `n` | Returns `n * factorial(n - 1)` with base case `n == 0 -> 1` — $O(n)$ |
| [fibonacci_series.cpp](./fibonacci_series.cpp) | **Fibonacci Number** (LeetCode 509) | `fab(n - 1) + fab(n - 2)` with base cases `n == 0 \|\| n == 1` — $O(2^n)$ |
| [sorted_array.cpp](./sorted_array.cpp) | Check if Array is Sorted | Checks `arr[n - 1] >= arr[n - 2] && sarr(arr, n - 1)` recursively |
| [binary_string_length.cpp](./binary_string_length.cpp) | Generate All Binary Strings of Length `n` | Backtracking: append `'0'`, recurse, `pop_back()`, append `'1'`, recurse — $O(2^n)$ |
| [binary_search.cpp](./binary_search.cpp) | **Binary Search** via Recursion (LeetCode 704) | Recursive `binsearch` helper with `st`, `end`, `mid` — $O(\log n)$ time & stack space |
| [subset_recursion.cpp](./subset_recursion.cpp) | Subset Recursion *(starter file)* | Header boilerplate (`#include<iostream>`) ready for subset implementation |
