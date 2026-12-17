# Week 5 — Stack

This folder covers the **Stack** data structure (**LIFO — Last In, First Out**) implemented in three different ways (vector, linked list, and STL `std::stack`), as well as solving the **Stock Span Problem** using both brute force and an $O(n)$ monotonic stack.

---

## Core Concepts Learned

### 1. Stack Principle (LIFO)
- The last element pushed onto the stack is the first one popped off.
- Core operations (all **$O(1)$** time):
  - `push(val)` — adds an element to the top of the stack.
  - `pop()` — removes the top element.
  - `top()` — returns the current top element without removing it.
  - `empty()` — checks whether the stack has no elements.

### 2. Three Ways to Implement a Stack
1. **Using `std::vector`** (`stack_using_vector.cpp`):
   - Back of the vector acts as the top of the stack (`v.push_back`, `v.pop_back`, `v[v.size() - 1]`).
   - Simple and cache-friendly; handles empty check in `top()`.
2. **Using a Linked List** (`stack_using_Linkedlist.cpp`):
   - `head` of the singly linked list acts as the top of the stack.
   - `push(val)` inserts at `head`; `pop()` removes and deletes `head`; `top()` returns `head->data`.
   - No fixed capacity limit and $O(1)$ worst-case push/pop without vector reallocation.
3. **Using C++ STL `std::stack`** (`stack_using_std.cpp`):
   - Built-in `#include <stack>` container adapter providing `push()`, `pop()`, `top()`, `empty()`, and `size()` out of the box.

### 3. Stock Span Problem (Monotonic Stack Pattern)
Given daily stock prices (e.g., `{100, 80, 60, 70, 60, 75, 85}`), the **span** on day `i` is the number of consecutive days up to day `i` (including today) where the price was less than or equal to `stock[i]`.
- **Brute-Force Vector Approach** (`stock_span_using_vector.cpp`):
  - For each day `i`, scan backward (`n - 1` down to `0`) via `prevh()` to find the nearest previous day with `stock[j] > stock[i]`, then compute `i - prevhigh` — **$O(n^2)$ time**.
- **Monotonic Stack Approach** (`stock_span_using_stack.cpp`):
  - Maintain a stack of **indices** with strictly decreasing stock prices.
  - Pop indices while `stock[st.top()] <= stock[i]` because those prices are blocked by today's price.
  - If the stack becomes empty, `span[i] = i + 1`; otherwise `span[i] = i - st.top()`.
  - Push index `i` onto the stack. Each element is pushed and popped at most once — **$O(n)$ time** and **$O(n)$ space**.

---

## Files Implemented

| File | Implementation / Problem | Key Concepts & Complexity |
| :--- | :--- | :--- |
| [stack_using_vector.cpp](./stack_using_vector.cpp) | Custom `stack` class backed by `vector<int>` | `push`, `pop`, `top`, `empty`, popping until empty |
| [stack_using_Linkedlist.cpp](./stack_using_Linkedlist.cpp) | Custom `stack` class backed by a Singly Linked List (`Node* head`) | `push` at `head`, `pop` with `delete`, `top`, `empty` |
| [stack_using_std.cpp](./stack_using_std.cpp) | Built-in `std::stack<int>` | `s.push()`, `s.top()` |
| [stock_span_using_vector.cpp](./stock_span_using_vector.cpp) | **Stock Span** (Brute Force) | Backward scan helper `prevh()` to find previous greater price — $O(n^2)$ |
| [stock_span_using_stack.cpp](./stock_span_using_stack.cpp) | **Stock Span** (Monotonic Stack) | Index stack tracking previous greater element (`i - st.top()` / `i + 1`) — $O(n)$ |
