# Day 18 – Ugly Number

## Problem
**LeetCode 263 – Ugly Number**

An ugly number is a positive integer whose prime factors are limited to 2, 3, and 5.

Problem Link: https://leetcode.com/problems/ugly-number/

## Approach

1. If `n` is less than or equal to 0, return `false`.
2. Divide `n` repeatedly by 2 while it is divisible by 2.
3. Repeat the same process for 3 and 5.
4. If the remaining number is 1, return `true`; otherwise, return `false`.

## C++ Solution

```cpp
class Solution {
public:
    bool isUgly(int n) {
        if (n <= 0) {
            return false;
        }

        while (n % 2 == 0) {
            n /= 2;
        }

        while (n % 3 == 0) {
            n /= 3;
        }

        while (n % 5 == 0) {
            n /= 5;
        }

        return n == 1;
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(log n)
- **Space Complexity:** O(1)

## Key Learnings

- Practiced prime factorization.
- Used repeated division to reduce a number.
- Improved mathematical problem-solving using C++.

## Challenge Progress

Day 18/100 – Dr. G. Viswanathan 100 Days of DSA Challenge

Keep learning. Keep solving. Keep growing!
