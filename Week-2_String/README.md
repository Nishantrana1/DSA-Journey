# Week 2 — Strings & Character Arrays

This folder covers **C-style character arrays (`char[]`)**, **C++ `std::string`**, built-in string methods, and classic string DSA problems (including LeetCode solutions).

---

## Core Concepts Learned

### 1. Character Arrays (`char[]`) vs. `std::string`
- Every C-style string must end with the null character `'\0'` so loops and functions like `cout` or `strlen()` know where the string stops.
- `std::string` (`#include <string>`) is dynamic, resizable at runtime, manages memory and `'\0'` internally, and provides rich helper methods.

| Feature | `char[]` | `std::string` |
| :--- | :--- | :--- |
| Memory management | Manual | Automatic |
| Null terminator (`'\0'`) | Required manually | Handled internally |
| Resizable | No | Yes |
| Built-in length/methods | Manual / `<cstring>` | `.size()`, `.length()`, etc. |

### 2. Input & Useful String Methods
- `getline(cin, str)` — reads a full line including spaces (unlike `cin >> str`, which stops at whitespace).
- `s.size()` / `s.length()` — length of the string.
- `s[i]` / `s.at(i)` — character access.
- `s1 + s2` / `s.append(...)` — concatenation.
- `s.insert(pos, val)` / `s.erase(pos, len)` / `s.pop_back()` / `s.clear()` — modification.
- `s.find(part)` — returns the starting index of the first occurrence (or `string::npos` if not found).
- `s1.compare(s2)` — compares two strings (`0` if equal).
- `size_t` — unsigned type commonly used for string lengths and indices.
- `to_string(num)` — converts an integer to `std::string`.

---

## Files & Problems Implemented

| File | Topic / Problem | Approach & Concepts Used |
| :--- | :--- | :--- |
| [c_string.cpp](./c_string.cpp) | C-style string length | Iterating `char str1[]` until `'\0'` to count length |
| [string_first.cpp](./string_first.cpp) | `std::string` basics & `getline` | Concatenation, comparison, `.length()`, and `getline(cin, first)` |
| [testing_string.cpp](./testing_string.cpp) | Word extraction practice | Using `while (i < n && s[i] != ' ')` to extract a word |
| [reverse_string.cpp](./reverse_string.cpp) | **Reverse String** (LeetCode 344) | Two-pointer `swap` on `char[]` (commented) and `std::reverse()` on `std::string` |
| [palindrome_string.cpp](./palindrome_string.cpp) | **Valid Palindrome** (LeetCode 125) | Two pointers (`st`, `end`), custom `isAlphaNum()`, and `tolower()` |
| [occurence_remove.cpp](./occurence_remove.cpp) | **Remove All Occurrences of a Substring** (LeetCode 1910) | Loop using `s.find(part)` and `s.erase(pos, part.length())` |
| [reverse_string_two.cpp](./reverse_string_two.cpp) | **Reverse Words in a String** (LeetCode 151) | Reverse entire string, then extract and reverse each individual word in $O(n)$ |
| [compression_string.cpp](./compression_string.cpp) | **String Compression** (LeetCode 443) | In-place two-pointer compression on `vector<char>` using `to_string(fre)` |

---

## Key Takeaways
- Using **two pointers** (`st` and `end` or read index `i` and write index `ind`) keeps string reversal, palindrome checking, and compression in **$O(n)$ time** and **$O(1)$ extra space**.
- In [reverse_string_two.cpp](./reverse_string_two.cpp), advancing the same index `i` inside an inner `while` loop still maintains overall **$O(n)$** linear time because each character is visited once.
