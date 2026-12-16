# Week 3 — 2D Matrices & Two-Pointer Practice

This folder covers **2D static matrices**, **2D dynamic matrices (`vector<vector<int>>`)**, and **Two-Pointer** array practice.

---

## Core Concepts Learned

### 1. 2D Matrices (Static vs. Vector)
- **Static 2D Array** (`int matrix[4][4]`): Fixed rows and columns passed to functions by specifying column size (`int matrix[][4]`).
- **Diagonal Traversal**: Elements on the primary diagonal share equal row and column indices (`matrix[i][i]`).
- **2D Vector** (`vector<vector<int>>`): Dynamic 2D grid where each element is a `vector<int>`, accessed with `mat[row][col]`.

### 2. Two-Pointer Two Sum
- Using start (`s = 0`) and end (`end = n - 1`) pointers on an array to narrow down toward a target sum by moving `s++` when `sum < target` and `end--` when `sum > target` (works when the input array is sorted).

---

## Files Implemented

| File | What the Code Does | Key Concepts |
| :--- | :--- | :--- |
| [matrix.cpp](./matrix.cpp) | Computes the primary diagonal sum of a 4×4 `int` matrix (`matrix[i][i]`) | Static 2D arrays, function parameter passing, diagonal indexing |
| [vector_matrix.cpp](./vector_matrix.cpp) | Creates a 3×3 `vector<vector<int>>` and prints `mat[1][1]` | Dynamic 2D vectors (`vector<vector<int>>`) |
| [inheritance.cpp](./inheritance.cpp) | Implements `TwoSum(target, arr, n)` using two pointers (`s` and `end`) | Two-pointer pattern (`s++` / `end--`), `while (s < end)` |
