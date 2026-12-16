# C++ STL (Standard Template Library)

This folder covers core **C++ STL containers** (`list`, `deque`, `map`, `multimap`, `unordered_map`, `set`, `unordered_set`), their internal data structures, time complexities, and applying `unordered_map` to LeetCode problems.

---

## Containers Learned

### 1. Sequence Containers
- **`std::list`** (`#include <list>`):
  - Implemented as a **doubly linked list** (non-contiguous memory; each node stores `[value | prev | next]`).
  - Supports $O(1)$ `push_back`, `push_front`, `pop_back`, `pop_front`, plus `remove()`, `sort()`, and `reverse()`.
  - Does **not** support random access (`l[i]` is not allowed).
- **`std::deque`** (`#include <deque>`):
  - Double-ended queue implemented as multiple contiguous memory blocks.
  - Supports fast insertion/deletion at **both ends** (`push_back`, `push_front`) **and** random access (`d[i]`).

### 2. Associative Containers (Sorted, Balanced Tree — $O(\log n)$)
- **`std::map<K, V>`**:
  - Stores unique keys in **sorted order** mapped to values. Assigning an existing key overwrites its value.
  - Operations: `[]`, `insert()`, `emplace()`, `erase()`, `count()`, `find()`.
- **`std::multimap<K, V>`**:
  - Like `map`, but allows **duplicate keys** (solves key overwrite).
- **`std::set<T>`**:
  - Stores **unique** elements in **sorted order** using a self-balancing tree; elements are immutable once inserted.
  - Common methods: `insert()`, `erase()`, `find()`, `count()`, `lower_bound()`, `upper_bound()`, `size()`, `empty()`, `clear()`.

### 3. Unordered Containers (Hash Table — $O(1)$ Average)
- **`std::unordered_map<K, V>`**:
  - Stores key-value pairs in a hash table with no guaranteed order.
  - $O(1)$ average time for insert, lookup, and erase.
- **`std::unordered_set<T>`**:
  - Stores unique elements in a hash table with no sorting; $O(1)$ average time for insert, search, and delete.

---

## Files Implemented

| File | Container / Problem | Key Methods & Concepts Used |
| :--- | :--- | :--- |
| [list_stl.cpp](./list_stl.cpp) | `std::list<int>` | `push_back`, `push_front`, `remove`, `sort`, `reverse`, iterator traversal |
| [deque_stl.cpp](./deque_stl.cpp) | `std::deque<int>` | `push_back`, `push_front`, `deque<int>::iterator` traversal |
| [map_stl.cpp](./map_stl.cpp) | `std::map<string, int>` | `[]`, `insert`, `emplace`, `erase`, `count`, `find`, sorted key iteration |
| [multimap_stl.cpp](./multimap_stl.cpp) | `std::multimap<string, int>` | Inserting duplicate keys (`"tv"`) and iterating with range-based `for` |
| [unordered_map_stl.cpp](./unordered_map_stl.cpp) | `std::unordered_map<string, int>` | `[]`, `erase`, `find` in $O(1)$ average time |
| [set_stl.cpp](./set_stl.cpp) | `std::set<int>` | `insert`, `lower_bound`, `erase`, `find`, `count`, `size` |
| [unordered_set_stl.cpp](./unordered_set_stl.cpp) | `std::unordered_set<int>` | `insert` and unordered range-based traversal |
| [leecode_q1.cpp](./leecode_q1.cpp) | **Valid Anagram** (LeetCode 242) | Uses `unordered_map<char, int>` to increment counts for `s` and decrement for `t` in $O(n)$ time |
