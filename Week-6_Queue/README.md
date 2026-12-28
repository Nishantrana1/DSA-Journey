# Week 6: Queue (DSA in C++)

This folder contains C++ practice programs for learning the **Queue** data structure, explained here in very simple terms.

---

## 1. What is a Queue?

A **Queue** is a data structure that works just like a **line of people waiting for a ticket**:

- The person who comes **first** gets served **first**.
- New people join at the **back** (rear/tail).
- People leave from the **front** (head).

This rule is called **FIFO** — **First In, First Out**.

```
Front (remove here)                         Back (add here)
   <--  [ 10 ]  [ 20 ]  [ 30 ]  [ 40 ]  <--
```

---

## 2. Basic Operations

| Operation | Simple Meaning | Example | Time |
| :--- | :--- | :--- | :--- |
| `push(x)` | Add a new item `x` at the **back** of the queue | `qu.push(10)` | O(1) |
| `pop()` | Remove the item at the **front** of the queue | `qu.pop()` | O(1) |
| `front()` | Look at the item at the **front** (without removing it) | `qu.front()` | O(1) |
| `size()` | Count how many items are currently in the queue | `qu.size()` | O(1) |
| `empty()` | Check if the queue has no items (`true` or `false`) | `qu.empty()` | O(1) |

> **Tip:** Time `O(1)` just means the operation takes a constant, very fast step — no matter how big the queue is.

---

## 3. Files in This Folder

| File | Description | Status |
| :--- | :--- | :--- |
| [first_code.cpp](first_code.cpp) | Queue using C++ built-in STL (`queue<int>`) | Working |
| [Implement_queue_with_Linkedlist.cpp](Implement_queue_with_Linkedlist.cpp) | Queue built from scratch using a Linked List | Working |
| [circular_queue.cpp](circular_queue.cpp) | Circular Queue placeholder | Currently contains only the text `git` (code not saved) |

*(The `.exe` files are the compiled Windows programs generated from the `.cpp` files.)*

---

## 4. Simple Breakdown of Each File

### A. `first_code.cpp` — Using C++ Built-in Queue (STL)

C++ already gives us a ready-made queue (`queue<int>`), so we don't have to build it ourselves.

**What the code does step by step:**
1. Creates an empty queue named `qu`.
2. Adds `10, 20, 30, 40, 50, 60` using `push()`.
3. Prints the total count using `qu.size()` (which is `6`).
4. Runs a `while (!qu.empty())` loop:
   - Prints the front value with `qu.front()`.
   - Removes it with `qu.pop()`.
   - Stops when the queue is empty.

**Output:**
```text
6
10
20
30
40
50
60
```

---

### B. `Implement_queue_with_Linkedlist.cpp` — Queue Using a Linked List

Here we build our own `queue` class from scratch using linked nodes.

- **`Node` class:** Each item is stored in a small box (`Node`) that holds:
  - `data`: the number (value).
  - `next`: a pointer to the next box in the line.
- **`head` and `tail` pointers:**
  - `head` points to the **front** of the queue.
  - `tail` points to the **back** of the queue.

**What each function does:**
- **`queue()`:** Starts the queue empty by setting `head = tail = NULL`.
- **`push(data)`:**
  - Creates a new node.
  - If the queue is empty (`head == NULL`), both `head` and `tail` point to the new node.
  - Otherwise, links `tail->next` to the new node and moves `tail` forward.
- **`pop()`:**
  - Saves the current `head` in `temp`.
  - Moves `head` to the next node (`head = head->next`).
  - Frees the old front node with `delete temp`.
- **`front()`:**
  - Returns `-1` if the queue is empty.
  - Otherwise returns `head->data`.
- **`empty()`:**
  - Returns `true` if `head == NULL`, else `false`.

**Output:**
```text
10 20 40 60 80 90
```

**Small edge cases to remember in `pop()`:**
- Calling `pop()` when the queue is already empty (`head == NULL`) is not currently guarded and will cause a crash.
- After popping the very last element, `head` becomes `NULL`, though `tail` is not reset to `NULL`. (Adding `if (head == NULL) return;` at the start and `if (head == NULL) tail = NULL;` after updating `head` makes it completely safe.)

---

### C. `circular_queue.cpp` — Circular Queue

**What a Circular Queue is (in basic terms):**
In a normal fixed-size array queue, when you remove items from the front, the empty spaces left behind get wasted. A **circular queue** connects the back of the array back to the front (like a circle), so new items can reuse those empty spaces.

> **Current status:** `circular_queue.cpp` on disk currently only contains the text `git`, so there is no implementation saved in it right now. (Once you save your circular queue code there, you can update this section with the exact details and output.)

---

## 5. Quick Comparison

| Type | Memory Style | Pros | Cons |
| :--- | :--- | :--- | :--- |
| **STL `queue`** (`first_code.cpp`) | Managed automatically by C++ | Shortest and easiest to use | Hides how it works inside |
| **Linked List Queue** (`Implement_queue_with_Linkedlist.cpp`) | Dynamic (grows as needed) | No fixed size limit | Uses extra memory for `next` pointers |
| **Circular Queue** (`circular_queue.cpp`) | Fixed-size array wrapping around | Reuses freed space cleanly | Fixed capacity (unless resized) |

---

## 6. How to Compile and Run (Windows PowerShell / Terminal)

```powershell
# STL Queue
g++ first_code.cpp -o first_code.exe
.\first_code.exe

# Linked List Queue
g++ Implement_queue_with_Linkedlist.cpp -o Implement_queue_with_Linkedlist.exe
.\Implement_queue_with_Linkedlist.exe

# Circular Queue (once code is saved in circular_queue.cpp)
g++ circular_queue.cpp -o circular_queue.exe
.\circular_queue.exe
```
