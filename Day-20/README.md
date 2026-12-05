# Day 20 – Power of Two

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 231
- **Problem Name:** Power of Two
- **Difficulty:** Easy
- **Topic:** Math · Bit Manipulation

🔗 [Problem Link](https://leetcode.com/problems/power-of-two/)

## 📝 Problem Statement
Given an integer `n`, return `true` if it is a power of two. Otherwise, return `false`.

A number is a power of two if it can be expressed as `2^x`, where `x` is a non-negative integer.

## 💡 Approach
1. If `n` is less than or equal to 0, return `false`.
2. Repeatedly divide `n` by 2 while it is divisible by 2.
3. If the final value becomes 1, return `true`.
4. Otherwise, return `false`.

## 💻 C++ Solution

```cpp
class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n <= 0) {
            return false;
        }

        while (n % 2 == 0) {
            n = n / 2;
        }

        return n == 1;
    }
};
```

## ⏱️ Complexity Analysis
- **Time Complexity:** O(log n)
- **Space Complexity:** O(1)

## 📚 Key Learnings
- Practiced mathematical problem-solving.
- Understood repeated division by 2.
- Learned to handle positive, zero, and negative values.

## ✅ Challenge Progress
**Day 20/100** – Dr. G. Viswanathan 100 Days of DSA Challenge

Consistency is the key to progress! 🚀
