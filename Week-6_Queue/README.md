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
| [circular_queue.cpp](circular_queue.cpp) | Circular Queue using `vector<int>` and modulo wrap-around (`% cap`) | Working |
| [implement_stack_using_queue.cpp](implement_stack_using_queue.cpp) | **Implement Stack using Queues** (LeetCode 225) with single `queue<int>` | Working |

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

### C. `circular_queue.cpp` — Circular Queue Using a Vector

**What a Circular Queue is (in basic terms):**
In a normal fixed-size array queue, when you remove items from the front, the empty spaces left behind get wasted. A **circular queue** connects the back of the array back to the front (like a circle) using modulo (`% cap`), so new items can reuse those empty spaces.

**How `circularqueue` works in the code:**
- Uses a fixed-capacity `vector<int> arr(cap, -1)`, `f = 0` (front index), `rare = -1` (rear index), and `currentsize = 0`.
- **`push(val)`:** If `currentsize == cap`, prints `"Queue is full"` and returns. Otherwise wraps `rare = (rare + 1) % cap`, stores `arr[rare] = val`, and increments `currentsize`.
- **`pop()`:** If `currentsize == 0`, prints `"queue is Empty"` and returns. Otherwise advances `f = (f + 1) % cap` and decrements `currentsize`.
- **`front()` / `empty()`:** Returns `arr[f]` and checks `currentsize == 0`.
- In `main()`, creates `circularqueue obj(5)` and pushes 6 values (`10, 20, 30, 10, 20, 30`): the 6th push prints `"Queue is full"`, then the loop prints and pops all 5 elements.

**Output:**
```text
Queue is full
10 20 30 10 20
```

---

### D. `implement_stack_using_queue.cpp` — Implement Stack Using a Single Queue (LeetCode 225)

Here we implement a **LIFO Stack** (`MyStack`) using only a single **FIFO `queue<int> q`**:
- **`push(x)` — $O(n)$:** Saves the current size `s = q.size()`, pushes `x` to the back, and then rotates all `s` previous elements from the front to the back (`q.push(q.front()); q.pop();`). This places the newest element `x` at the front of `q`.
- **`pop()` — $O(1)$:** Saves `ans = q.front()`, calls `q.pop()`, and returns `ans`.
- **`top()` — $O(1)$:** Returns `q.front()`.
- **`empty()` — $O(1)$:** Returns `q.empty()`.

In `main()`, after pushing `20, 10, 20, 30, 10, 20, 30`, `st.pop()` returns `30` and `st.top()` returns `20`.

**Output:**
```text
3020
```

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

# Circular Queue
g++ circular_queue.cpp -o circular_queue.exe
.\circular_queue.exe

# Stack using Queue (LeetCode 225)
g++ implement_stack_using_queue.cpp -o implement_stack_using_queue.exe
.\implement_stack_using_queue.exe
```
