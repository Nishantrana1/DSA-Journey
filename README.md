# DSA Journey (C++)

My personal **Data Structures & Algorithms** repository in C++, documenting everything I have learned and implemented across topics, patterns, and LeetCode problems.

---

## Repository Roadmap & Topic Folders

| Topic / Folder | What I Learned | Key Implementations |
| :--- | :--- | :--- |
| [Week 1 — Vectors & Arrays](./Week-1_Vectors/README.md) | Dynamic arrays (`std::vector`), `size` vs `capacity`, iterators, `<algorithm>` utilities, 2D arrays, Kadane's Algorithm, Two Pointers | Maximum Subarray Sum, Kadane's Algorithm, Pair Sum, Majority Element, Max Row Sum |
| [Week 2 — Strings](./Week-2_String/README.md) | C-style `char[]` & `'\0'`, `std::string`, `getline`, string manipulation, two-pointer & in-place algorithms | Reverse String, Valid Palindrome, Remove Substring Occurrences, Reverse Words, String Compression |
| [Week 3 — 2D Matrices & Two Pointers](./Week-3/README.md) | 2D static arrays, `vector<vector<int>>`, matrix diagonal traversal, Two-Pointer Two Sum | Matrix Diagonal Sum, 2D Vector Indexing, Two Sum |
| [Phase 4 — Searching & Sorting](./PHASE%204-Searching%20and%20Sorting/README.md) | Linear Search ($O(n)$), Iterative Binary Search ($O(\log n)$), overflow-safe `mid`, insertion index | Linear Search, Binary Search, Search Insert Position |
| [Math](./Math/README.md) | Prime checking up to $\sqrt{n}$, digit extraction (`% 10`, `/ 10`), cycle detection with `unordered_set` | Prime Number Check, Sum of Digits, Happy Number |
| [Pointer and Address](./Pointer_and_Address/README.md) | RAM addresses (`&`), pointer variables (`int*`), dereferencing (`*`), pass-by-pointer | Address & Pointer Inspection, Updating Variables via Pointer |
| [Recursion](./Recursion/README.md) | Base & recursive cases, call stack, recurrence & space complexity, helper functions, backtracking | Print `n..1`, Sum of `n`, Factorial, Fibonacci, Sorted Array Check, Binary Strings, Recursive Binary Search |
| [STL (Standard Template Library)](./STL/README.md) | Sequence & associative containers (`list`, `deque`, `map`, `multimap`, `unordered_map`, `set`, `unordered_set`) and complexity trade-offs ($O(\log n)$ vs $O(1)$) | Container demos & Valid Anagram using `unordered_map` |
| [Week 4 — Linked Lists & Hashing](./Week-4_Linkedlist/README.md) | Dynamic node allocation (`new`/`delete`), Singly & Doubly Linked Lists, `head`/`tail` pointers, `unordered_map` frequency counting | Singly Linked List (`push`, `pop`, `insert`, `search`), Doubly Linked List, Frequency & Unique Elements |
| [Week 5 — Stack](./Week_5_stack/README.md) | LIFO principle (`push`, `pop`, `top`, `empty`), building stacks from scratch vs STL, Monotonic Stack (Greater/Smaller), Histogram & Celebrity problems, and Fibonacci series | Stack using `vector`/Linked List/`std::stack`, Stock Span, Next Greater, Previous Smaller, Largest Rectangle in Histogram, Find the Celebrity, Fibonacci |
| [Week 6 — Queue](./Week-6_Queue/README.md) | FIFO principle (`push`, `pop`, `front`, `empty`), Linked List Queue, Circular Queue (`% cap`), and simulating LIFO Stack with a single Queue | STL `std::queue`, Queue using Linked List, Circular Queue, Implement Stack using Queue |

---

## Core Data Structures & Algorithms Covered

### Data Structures
- **Arrays & Vectors**: Static 1D/2D arrays, `std::vector`, `vector<vector<int>>`
- **Strings**: C-strings (`char[]`), `std::string`
- **Linked Lists**: Singly Linked List (`head`/`tail`, insertion, deletion, search), Doubly Linked List (`prev`/`next`)
- **Stack**: Implemented with `vector`, Singly Linked List, `std::stack`, and single `std::queue`; Monotonic Stack (Stock Span, Next Greater, Previous Smaller), Find the Celebrity, Largest Rectangle in Histogram
- **Queue**: STL `std::queue`, Linked List Queue, and Circular Queue (`vector<int>` with `% cap`)
- **STL Containers**: `list`, `deque`, `map`, `multimap`, `unordered_map`, `set`, `unordered_set`

### Algorithms & Techniques
- **Searching**: Linear Search ($O(n)$), Iterative & Recursive Binary Search ($O(\log n)$)
- **Array & String Patterns**: Kadane's Algorithm ($O(n)$), Two Pointers, In-place Read/Write Indexing, Sorting + Frequency Scan, Monotonic Stack (Previous/Next Greater & Previous Smaller Element), Stack Elimination (Celebrity)
- **Recursion & Backtracking**: Linear recursion, branching recursion (Fibonacci), backtracking (`push_back` / `pop_back`)
- **Hashing & Math**: Frequency maps (`unordered_map`), cycle detection (`unordered_set`), $\sqrt{n}$ primality testing, digit manipulation (`% 10`, `/ 10`)
- **Memory & Pointers**: Stack vs dynamic (`new`/`delete`) allocation, pointer dereferencing, pass-by-pointer

---

## LeetCode Problems Practiced

| Problem | Topic / Technique | File |
| :--- | :--- | :--- |
| **35. Search Insert Position** | Binary Search | [search_element_postion.cpp](./PHASE%204-Searching%20and%20Sorting/search_element_postion.cpp) |
| **84. Largest Rectangle in Histogram** | Range Min-Height Scan (Brute Force) | [Largest_Rectangle_in_Histogram.cpp](./Week_5_stack/Largest_Rectangle_in_Histogram.cpp) |
| **125. Valid Palindrome** | Two Pointers, String | [palindrome_string.cpp](./Week-2_String/palindrome_string.cpp) |
| **151. Reverse Words in a String** | String, Two-Step Reversal | [reverse_string_two.cpp](./Week-2_String/reverse_string_two.cpp) |
| **169. Majority Element** | Sorting, Frequency Count | [majority_element.cpp](./Week-1_Vectors/majority_element.cpp) |
| **202. Happy Number** | Math, `unordered_set` Cycle Detection | [happy_number.cpp](./Math/happy_number.cpp) |
| **225. Implement Stack using Queues** | Queue Rotation (`push` in $O(n)$) | [implement_stack_using_queue.cpp](./Week-6_Queue/implement_stack_using_queue.cpp) |
| **242. Valid Anagram** | `unordered_map` Frequency Count | [leecode_q1.cpp](./STL/leecode_q1.cpp) |
| **344. Reverse String** | Two Pointers / `std::reverse` | [reverse_string.cpp](./Week-2_String/reverse_string.cpp) |
| **443. String Compression** | Two Pointers (In-place) | [compression_string.cpp](./Week-2_String/compression_string.cpp) |
| **509. Fibonacci Number** | Recursion | [fibonacci_series.cpp](./Recursion/fibonacci_series.cpp) |
| **704. Binary Search** | Recursion + Helper Function | [binary_search.cpp](./Recursion/binary_search.cpp) |
| **1910. Remove All Occurrences of a Substring** | String `find` & `erase` | [occurence_remove.cpp](./Week-2_String/occurence_remove.cpp) |

---

## Running Any File Locally

Compile and run any `.cpp` file with `g++`:

```bash
g++ path/to/file.cpp -o output
./output
```
