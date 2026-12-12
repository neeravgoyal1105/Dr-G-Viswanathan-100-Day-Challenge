# Day 25 – Valid Palindrome

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 125
- **Problem Name:** Valid Palindrome
- **Difficulty:** Easy
- **Topic:** Strings · Two Pointers

🔗 [Problem Link](https://leetcode.com/problems/valid-palindrome/)

## 📝 Problem Statement
Given a string `s`, determine whether it is a palindrome after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters.

Return `true` if it is a palindrome; otherwise, return `false`.

## 💡 Approach – Two Pointers

1. Initialize `left` at the beginning and `right` at the end.
2. Skip non-alphanumeric characters using `isalnum()`.
3. Convert both characters to lowercase using `tolower()`.
4. Compare the characters.
5. If they differ, return `false`.
6. If all characters match, return `true`.

## 💻 C++ Solution

```cpp
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {

            if (!isalnum(s[left])) {
                left++;
            }
            else if (!isalnum(s[right])) {
                right--;
            }
            else {
                if (tolower(s[left]) != tolower(s[right])) {
                    return false;
                }

                left++;
                right--;
            }
        }

        return true;
    }
};
```

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n)
- **Auxiliary Space Complexity:** O(1)

## 📚 Key Learnings

- Practiced the Two Pointers technique.
- Learned character handling using `isalnum()` and `tolower()`.
- Improved string traversal and comparison.
- Understood how to handle spaces, punctuation, and uppercase letters.

## ✅ Submission Status

**Accepted – 494/494 test cases passed**

## 🏆 Challenge Progress

**Day 25/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
