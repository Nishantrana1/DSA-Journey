# Week 1 — Vectors & Arrays

This folder covers **C++ `std::vector` (Dynamic Arrays)**, **2D Arrays**, `<algorithm>` utilities, and foundational array problem-solving patterns.

---

## Core Concepts Learned

### 1. Static vs. Dynamic Memory Allocation
- **Static allocation**: Memory size is fixed at compile time (e.g., `int arr[5] = {1, 2, 3, 4, 5};`).
- **Dynamic allocation**: `std::vector` allocates memory at runtime and resizes automatically when elements are added.
- **Size vs. Capacity**:
  - `size()` = how many elements are currently stored in the vector.
  - `capacity()` = how much memory is currently allocated before needing to resize.
  - When `size == capacity` and `push_back()` is called, the vector allocates a larger block (typically doubling its capacity) and moves existing elements.

### 2. Vector Operations & Iterators
- `vec.size()` — returns the number of elements.
- `vec.capacity()` — returns current allocated capacity.
- `vec.push_back(val)` — appends an element to the end.
- `vec.pop_back()` — removes the last element.
- `vec.front()` / `vec.back()` — access the first and last elements.
- `vec[i]` — direct index access.
- **Range-based `for` loop** (`for (string i : names)`) — iterates directly over values instead of indices.
- **Iterators** (`vector<int>::iterator it`) — traverse from `arr.begin()` to `arr.end()` using `*it`.

### 3. `<algorithm>` Functions
- `sort(v.begin(), v.end())` — sorts in ascending order.
- `sort(v.begin(), v.end(), greater<int>())` — sorts in descending order.
- `binary_search(v.begin(), v.end(), target)` — returns `true`/`false` on a sorted range.
- `*max_element(v.begin(), v.end())` — returns the largest element.
- `*min_element(v.begin(), v.end())` — returns the smallest element.
- `reverse(v.begin(), v.end())` — reverses the elements in place.

---

## Algorithms & Problems Implemented

| File | Topic / Problem | Approach & Complexity |
| :--- | :--- | :--- |
| [Vector_first.cpp](./Vector_first.cpp) | Vector basics & fill constructor | Initialization (`{1,2,3,4,5}`, `vector<int> sec(4, 2)`), indexing |
| [Vector_second.cpp](./Vector_second.cpp) | Range-based `for` loop | Iterating over `vector<string>` by value |
| [Vector_functions.cpp](./Vector_functions.cpp) | Vector member functions | `size()`, `capacity()`, `front()`, `back()`, `push_back()` |
| [iterator_vector.cpp](./iterator_vector.cpp) | Iterators & `max_element` | Using `vector<int>::iterator` with `begin()`/`end()` |
| [vector_algo_function.cpp](./vector_algo_function.cpp) | STL `<algorithm>` practice | `sort`, `greater<int>()`, `binary_search`, `max_element`, `min_element`, `reverse` |
| [max_subarray_sum.cpp](./max_subarray_sum.cpp) | Maximum Subarray Sum | Subarray generation ($n(n+1)/2$ total subarrays) and $O(n^2)$ nested-loop sum |
| [kadane_algorithm.cpp](./kadane_algorithm.cpp) | **Kadane's Algorithm** | $O(n)$ time, $O(1)$ space — reset `currentSum = 0` whenever `currentSum < 0` |
| [pair_sum.cpp](./pair_sum.cpp) | **Pair Sum** (sorted array) | Two-pointer technique (`st` and `end`) in $O(n)$ time |
| [majority_element.cpp](./majority_element.cpp) | **Majority Element** (LeetCode 169) | Brute force $O(n^2)$ (commented) & sorting + frequency count in $O(n \log n)$ |
| [2D_array.cpp](./2D_array.cpp) | 2D Array Traversal & Max Row Sum | Nested loops to search a target (commented) and compute max row sum |

---

## Key Takeaways
- **Kadane's Algorithm** reduces maximum subarray sum from $O(n^2)$ to $O(n)$ by dropping negative running prefixes (`if (currentSum < 0) currentSum = 0`).
- **Two Pointers** on a sorted array solves Pair Sum in a single pass without nested loops.
- **Sorting** often turns frequency/counting problems (like Majority Element) into a simple single linear scan.
