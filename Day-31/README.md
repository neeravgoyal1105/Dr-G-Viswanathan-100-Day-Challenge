
# Day 31 – Remove Element

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 27
- **Problem Name:** Remove Element
- **Difficulty:** Easy
- **Topic:** Arrays · Two Pointers

🔗 [Problem Link](https://leetcode.com/problems/remove-element/)

## 📝 Problem Statement

Given an integer array nums and an integer val, remove all occurrences of val in nums in-place.

The order of the elements may be changed. Then return the number of elements in nums which are not equal to val.

## 💡 Approach – Using Two Pointers

1. Initialize a variable k = 0 to track the position of valid elements.
2. Traverse the entire array using another pointer i.
3. If nums[i] is not equal to val:
   - Place nums[i] at nums[k].
   - Increment k.
4. Continue until all elements are checked.
5. Return k as the number of remaining elements.

## 💻 C++ Solution

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n), where n is the size of the array.
- **Space Complexity:** O(1), as the operation is performed in-place.

## 📚 Key Learnings

- Practiced the two-pointer technique.
- Learned in-place array modification.
- Understood how to remove elements without using extra arrays.
- Improved array traversal and indexing skills.
- Practiced writing space-efficient C++ solutions.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 31/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
