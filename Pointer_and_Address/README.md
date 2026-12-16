# Pointers & Memory Addresses

This folder covers the fundamentals of **memory addresses**, **pointers**, **dereferencing**, and **pass-by-pointer** in C++.

---

## Core Concepts Learned

### 1. What is an Address?
- Every variable created in C++ is stored at a specific location in RAM called its **memory address**.
- The **address-of operator (`&`)** retrieves a variable's memory address (e.g., `&x`).

### 2. What is a Pointer?
- A **pointer** is a variable that stores the memory address of another variable (e.g., `int* p = &x;`).
- `&p` gives the memory address of the pointer variable itself.
- **Dereferencing (`*p`)** accesses or modifies the value stored at the address `p` points to.

### 3. Pass-by-Pointer in Functions
- Passing `&x` into a function parameter `int* p` allows the function to modify the original variable directly via `*p = 10;` instead of modifying a local copy.

---

## Files Implemented

| File | What the Code Does | Key Concepts |
| :--- | :--- | :--- |
| [address.cpp](./address.cpp) | Prints `x`, `&x`, pointer `p`, `&p`, and dereferenced `*p` | Address-of (`&`), pointer declaration (`int* p`), dereference (`*p`) |
| [pointer.cpp](./pointer.cpp) | Calls `update(&x)` to change `x` from `7` to `10` inside `update(int* p)` | Pass-by-pointer, mutating caller variables via `*p` |
