
# Day 29 – Ransom Note

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 383
- **Problem Name:** Ransom Note
- **Difficulty:** Easy
- **Topic:** Strings · Hashing · Frequency Counting

🔗 [Problem Link](https://leetcode.com/problems/ransom-note/)

## 📝 Problem Statement

Given two strings ransomNote and magazine, return true if ransomNote can be constructed by using the letters from magazine and false otherwise.

Each letter in magazine can only be used once in ransomNote.

## 💡 Approach – Using Frequency Counting

1. Create an integer array of size 26 to store character frequencies.
2. Traverse the magazine string and increase the frequency of each character.
3. Traverse the ransomNote string and decrease the corresponding frequency.
4. If any character frequency becomes negative, return false.
5. If all characters are available, return true.

## 💻 C++ Solution

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int freq[26] = {0};

        for (char c : magazine) {
            freq[c - 'a']++;
        }

        for (char c : ransomNote) {
            freq[c - 'a']--;

            if (freq[c - 'a'] < 0) {
                return false;
            }
        }

        return true;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n + m), where n is the length of ransomNote and m is the length of magazine.
- **Space Complexity:** O(1), because a fixed-size array of 26 elements is used.

## 📚 Key Learnings

- Practiced character frequency counting.
- Learned to use arrays for efficient hashing.
- Improved understanding of string manipulation.
- Understood how to check character availability.
- Practiced efficient problem-solving using C++ STL and arrays.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 29/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
