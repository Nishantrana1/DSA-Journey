# Week 4 — Linked Lists & Hash Map Practice

This folder covers building **Singly Linked Lists** and **Doubly Linked Lists** from scratch in C++, along with **Hash Map (`unordered_map`)** frequency-counting practice.

---

## Core Concepts Learned

### 1. Linked List Node & Dynamic Memory
- A Linked List is made of dynamically allocated nodes (`new Node(val)`) connected via pointers rather than contiguous memory.
- **Singly Linked List Node**: stores `data` and a `Node* next` pointer.
- **Doubly Linked List Node**: stores `data`, `Node* next`, and `Node* prev` pointers for bidirectional linking.

### 2. Linked List Operations Implemented
- **`push_front(val)`**: Creates a new node, points it to `head`, and updates `head` — $O(1)$.
- **`push_back(val)`**: Appends a node at the end — $O(1)$ when maintaining a `tail` pointer, or $O(n)$ when traversing from `head`.
- **`pop_front()`**: Moves `head` to `head->next`, disconnects the old node, and frees memory with `delete`.
- **`pop_back()`**: Traverses to the node before `tail`, unlinks and deletes `tail`, and updates `tail`.
- **`insert(val, pos)`**: Traverses to `pos - 1` and splices a new node into the list (delegating `pos == 0` to `push_front`).
- **`search(val)`**: Walks from `head` to `NULL` tracking `index`, returning the index if found or `-1` otherwise — $O(n)$.
- **`print()` / `printlist()`**: Traverses using a `temp` pointer from `head` until `NULL`.

### 3. Frequency Counting with `unordered_map`
- Counting how many times each element appears in a `vector<int>` using `mp[val]++`.
- Finding unique elements (elements whose count `mp[nums[i]] == 1`).

---

## Files Implemented

| File | What the Code Does | Key Concepts |
| :--- | :--- | :--- |
| [linkedlisttest.cpp](./linkedlisttest.cpp) | Creates an `Element` node class and allocates a node dynamically (`new Element(10)`) | Node struct/class, `new`, arrow operator (`->`) |
| [Linkedlist.cpp](./Linkedlist.cpp) | Basic Singly Linked List (`List` class) with `push_front`, `push_back` (traversal), and `print` | `head` & `tail` pointers, node traversal |
| [lasttest.cpp](./lasttest.cpp) | Full Singly Linked List with `push_front`, `push_back`, `pop_front`, `pop_back`, `insert(val, pos)`, `printlist`, and `search(val)` | Pointer rewiring, `delete`, insertion at index, linear search |
| [Doubly_linked_list.cpp](./Doubly_linked_list.cpp) | Doubly Linked List (`DoublyList`) with `next` & `prev` pointers, `push_front`, `push_back`, `pop_front`, `print` | Bidirectional node links (`prev` & `next`) |
| [hash_map_linkedlist.cpp](./hash_map_linkedlist.cpp) | Counts and prints the frequency of each element in a `vector<int>` | `unordered_map<int, int>` frequency map |
| [hash_seccond.cpp](./hash_seccond.cpp) | Prints elements that appear exactly once (`mp[nums[i]] == 1`) | Two-pass frequency filtering with `unordered_map` |
