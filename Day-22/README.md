# Day 22 – Power of Four

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 342
- **Problem Name:** Power of Four
- **Difficulty:** Easy
- **Topic:** Math · Bit Manipulation

🔗 [Problem Link](https://leetcode.com/problems/power-of-four/)

## 📝 Problem Statement
Given an integer `n`, return `true` if it is a power of four. Otherwise, return `false`.

A number is a power of four if it can be expressed as `4^x`, where `x` is a non-negative integer.

## 💡 Approach
1. If `n` is less than 1, return `false`.
2. Repeatedly divide `n` by 4 while it is divisible by 4.
3. If the final value becomes 1, return `true`.
4. Otherwise, return `false`.

## 💻 C++ Solution

```cpp
class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n < 1) {
            return false;
        }

        while (n > 1) {
            if (n % 4 != 0) {
                return false;
            }

            n = n / 4;
        }

        return true;
    }
};
```

## ⏱️ Complexity Analysis
- **Time Complexity:** O(log₄ n)
- **Space Complexity:** O(1)

## 📚 Key Learnings
- Practiced mathematical problem-solving.
- Used repeated division to check powers of four.
- Improved handling of edge cases.

## ✅ Submission Status
**Accepted – 1063/1063 test cases passed**

## 🏆 Challenge Progress
**Day 22/100** – Dr. G. Viswanathan 100 Days of DSA Challenge

Consistency is the key to progress! 🚀
