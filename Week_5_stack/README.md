# Week 5 — Stack

This folder covers the **Stack** data structure (**LIFO — Last In, First Out**) implemented in three different ways: using a **vector**, using a **linked list**, and using C++ STL **`std::stack`**.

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

---

## Files Implemented

| File | Implementation | Key Operations |
| :--- | :--- | :--- |
| [stack_using_vector.cpp](./stack_using_vector.cpp) | Custom `stack` class backed by `vector<int>` | `push`, `pop`, `top`, `empty`, popping until empty |
| [stack_using_Linkedlist.cpp](./stack_using_Linkedlist.cpp) | Custom `stack` class backed by a Singly Linked List (`Node* head`) | `push` at `head`, `pop` with `delete`, `top`, `empty` |
| [stack_using_std.cpp](./stack_using_std.cpp) | Built-in `std::stack<int>` | `s.push()`, `s.top()` |
