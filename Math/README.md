# Math & Number Logic Building

This folder covers essential **mathematical logic-building** problems in C++: prime checking, digit extraction, and cycle detection with `unordered_set`.

---

## Core Concepts Learned

### 1. Prime Number Check (`i * i <= n`)
- A number `n` is composite if it has any divisor `i` between `2` and $\sqrt{n}$.
- Looping while `i * i <= n` avoids checking redundant factors beyond $\sqrt{n}$ and keeps the check in $O(\sqrt{n})$ time.

### 2. Digit Extraction (`% 10` and `/ 10`)
- `n % 10` extracts the last digit of an integer.
- `n / 10` removes the last digit.
- Repeating in a `while (n != 0)` or `while (n > 0)` loop processes all digits of a number in $O(\log_{10} n)$ time.

### 3. Cycle Detection with `unordered_set`
- In problems like **Happy Number**, repeated transformations can either reach `1` or loop forever in a cycle.
- Storing previously seen values in `unordered_set<int> seen` and checking `seen.count(n)` detects cycles in $O(1)$ average lookup time.

---

## Files Implemented

| File | Topic / Problem | Approach & Complexity |
| :--- | :--- | :--- |
| [prime_math.cpp](./prime_math.cpp) | Prime Number Check | Tests divisibility from `2` to $\sqrt{n}$ (`i * i <= n`) — $O(\sqrt{n})$ |
| [digit_in_number.cpp](./digit_in_number.cpp) | Sum of Digits of a Number | Extracts digits with `n % 10` and `n /= 10` — $O(\log_{10} n)$ |
| [happy_number.cpp](./happy_number.cpp) | **Happy Number** (LeetCode 202) | Digit-square sum loop + `unordered_set<int>` to detect repeating cycles |
