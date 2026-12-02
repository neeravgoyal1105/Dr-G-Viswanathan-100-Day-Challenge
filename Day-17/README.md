# Day 17 – Reverse String

**LeetCode Problem:** [344. Reverse String](https://leetcode.com/problems/reverse-string/)

**Difficulty:** Easy

**Topic:** String, Two Pointers

## Problem Statement

Write a function that reverses a character array `s` in-place.

The reversal must be performed using O(1) extra memory.

## Approach – Two Pointers

I used the Two Pointers technique to reverse the character array.

1. Initialize `left` to the beginning of the array.
2. Initialize `right` to the last index.
3. Swap the characters at `left` and `right`.
4. Increment `left` and decrement `right`.
5. Repeat until `left` is no longer less than `right`.

## C++ Solution

```cpp
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            swap(s[left], s[right]);

            left++;
            right--;
        }
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Key Learnings

- Practiced the Two Pointers technique.
- Learned to reverse an array in-place.
- Understood how swapping elements from opposite ends works.

## Submission Status

- [x] Problem Solved
- [x] Accepted – 477/477 test cases passed
- [x] C++ Implementation
- [x] Complexity Analysis

**Day 17/100 completed!** 🚀
