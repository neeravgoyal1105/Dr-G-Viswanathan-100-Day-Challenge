# Day 21 – Power of Three

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 326
- **Problem Name:** Power of Three
- **Difficulty:** Easy
- **Topic:** Math

🔗 [Problem Link](https://leetcode.com/problems/power-of-three/)

## 📝 Problem Statement
Given an integer `n`, return `true` if it is a power of three. Otherwise, return `false`.

A number is a power of three if it can be expressed as `3^x`, where `x` is a non-negative integer.

## 💡 Approach
1. If `n` is less than or equal to 0, return `false`.
2. Repeatedly divide `n` by 3 while it is divisible by 3.
3. If the final value becomes 1, return `true`.
4. Otherwise, return `false`.

## 💻 C++ Solution

```cpp
class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n <= 0) {
            return false;
        }

        while (n % 3 == 0) {
            n = n / 3;
        }

        return n == 1;
    }
};
```

## ⏱️ Complexity Analysis
- **Time Complexity:** O(log₃ n)
- **Space Complexity:** O(1)

## 📚 Key Learnings
- Practiced mathematical problem-solving.
- Understood repeated division by 3.
- Learned to handle positive, zero, and negative values.

## ✅ Challenge Progress
**Day 21/100** – Dr. G. Viswanathan 100 Days of DSA Challenge

Consistency is the key to progress! 🚀
