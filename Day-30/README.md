
# Day 30 – Longest Common Prefix

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 14
- **Problem Name:** Longest Common Prefix
- **Difficulty:** Easy
- **Topic:** Strings · String Manipulation

🔗 [Problem Link](https://leetcode.com/problems/longest-common-prefix/)

## 📝 Problem Statement

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string "".

## 💡 Approach – Vertical Character Comparison

1. Check if the input vector is empty. If yes, return an empty string.
2. Traverse each character of the first string.
3. Compare that character with the corresponding character of every other string.
4. If a string ends or a mismatch occurs, return the prefix found so far.
5. Otherwise, add the character to the answer.
6. Return the longest common prefix.

## 💻 C++ Solution

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string ans = "";

        for (int i = 0; i < strs[0].size(); i++) {
            char ch = strs[0][i];

            for (int j = 1; j < strs.size(); j++) {
                if (i >= strs[j].size() ||
                    strs[j][i] != ch) {
                    return ans;
                }
            }

            ans += ch;
        }

        return ans;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n × m), where n is the number of strings and m is the length of the shortest string.
- **Space Complexity:** O(m) for the returned prefix, excluding the input.

## 📚 Key Learnings

- Practiced string traversal and comparison.
- Learned vertical character comparison.
- Improved understanding of nested loops.
- Learned to handle strings of different lengths.
- Improved logical thinking using C++ strings.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 30/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
