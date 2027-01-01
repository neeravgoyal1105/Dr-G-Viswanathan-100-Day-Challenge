
# Day 33 – Is Subsequence

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 392
- **Problem Name:** Is Subsequence
- **Difficulty:** Easy
- **Topic:** Strings · Two Pointers

🔗 [Problem Link](https://leetcode.com/problems/is-subsequence/)

## 📝 Problem Statement

Given two strings s and t, return true if s is a subsequence of t, or false otherwise.

A subsequence is a string that can be formed by deleting some (or no) characters from the original string without changing the relative order of the remaining characters.

## 💡 Approach – Using Two Pointers

1. Initialize two pointers i and j to 0.
2. Pointer i tracks characters in string s.
3. Pointer j tracks characters in string t.
4. Traverse both strings while i is smaller than the size of s and j is smaller than the size of t.
5. If s[i] matches t[j], increment i.
6. Increment j in every iteration.
7. If i reaches the end of s, return true; otherwise, return false.

## 💻 C++ Solution

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0;
        int j = 0;

        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                i++;
            }

            j++;
        }

        return i == s.size();
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n + m), where n is the length of s and m is the length of t.
- **Space Complexity:** O(1), as only two pointers are used.

## 📚 Key Learnings

- Practiced the two-pointer technique.
- Understood the concept of subsequences.
- Learned to compare strings while maintaining character order.
- Improved string traversal and indexing skills.
- Practiced efficient problem-solving using C++.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 33/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
