# Day 23 – Plus One

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 66
- **Problem Name:** Plus One
- **Difficulty:** Easy
- **Topic:** Arrays · Math

🔗 [Problem Link](https://leetcode.com/problems/plus-one/)

## 📝 Problem Statement
You are given a large integer represented as an array of digits.

Increment the integer by one and return the resulting array of digits.

## 💡 Approach
1. Traverse the digits from right to left.
2. If the current digit is less than 9, increment it and return the array.
3. If the digit is 9, change it to 0 and continue to the previous digit.
4. If all digits are 9, insert 1 at the beginning of the array.

## 💻 C++ Solution

```cpp
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = digits.size() - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }

            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);
        return digits;
    }
};
```

## ⏱️ Complexity Analysis
- **Time Complexity:** O(n)
- **Auxiliary Space Complexity:** O(1)

## 📚 Key Learnings
- Practiced reverse traversal of arrays.
- Learned to handle carry in digit-based arithmetic.
- Improved understanding of edge cases involving consecutive 9s.

## ✅ Submission Status
**Accepted – 115/115 test cases passed**

## 🏆 Challenge Progress
**Day 23/100** – Dr. G. Viswanathan 100 Days of DSA Challenge

Consistency is the key to progress! 🚀
