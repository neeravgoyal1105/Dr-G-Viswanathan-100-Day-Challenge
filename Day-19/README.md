# Day 19 – Length of Last Word

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 58
- **Problem Name:** Length of Last Word
- **Difficulty:** Easy
- **Topic:** String

🔗 [Problem Link](https://leetcode.com/problems/length-of-last-word/)

## 📝 Problem Statement
Given a string `s` consisting of words and spaces, return the length of the last word in the string.

A word is a maximal substring consisting of non-space characters only.

## 💡 Approach
1. Start traversing the string from the last index.
2. Skip all trailing spaces.
3. Count characters until a space or the beginning of the string is reached.
4. Return the count.

## 💻 C++ Solution

```cpp
class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.size() - 1;
        int count = 0;

        // Skip trailing spaces
        while (i >= 0 && s[i] == ' ') {
            i--;
        }

        // Count characters in the last word
        while (i >= 0 && s[i] != ' ') {
            count++;
            i--;
        }

        return count;
    }
};
```

## ⏱️ Complexity Analysis
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## 📚 Key Learnings
- Practiced reverse string traversal.
- Learned to handle trailing spaces efficiently.
- Improved understanding of string manipulation and edge cases.

## ✅ Challenge Progress
**Day 19/100** – Dr. G. Viswanathan 100 Days of DSA Challenge

Consistency is the key to progress! 🚀
