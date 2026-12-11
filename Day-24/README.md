# Day 24 – Squares of a Sorted Array

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 977
- **Problem Name:** Squares of a Sorted Array
- **Difficulty:** Easy
- **Topic:** Arrays · Two Pointers

🔗 [Problem Link](https://leetcode.com/problems/squares-of-a-sorted-array/)

## 📝 Problem Statement
Given an integer array `nums` sorted in non-decreasing order, return an array of the squares of each number, also sorted in non-decreasing order.

## 💡 Approach – Two Pointers

1. Initialize two pointers: `left` at index 0 and `right` at the last index.
2. Create a result array of the same size.
3. Compare the squares of the elements at both pointers.
4. Place the larger square at the current position from the end.
5. Move the corresponding pointer.
6. Repeat until all elements are processed.

## 💻 C++ Solution

```cpp
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        int left = 0;
        int right = n - 1;
        int index = n - 1;

        while (left <= right) {
            int l = nums[left] * nums[left];
            int r = nums[right] * nums[right];

            if (l > r) {
                ans[index] = l;
                left++;
            } else {
                ans[index] = r;
                right--;
            }

            index--;
        }

        return ans;
    }
};
```

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n) – Each element is processed once.
- **Space Complexity:** O(n) – Result array.

## 📚 Key Learnings

- Practiced the Two Pointers technique.
- Learned to handle negative and positive numbers.
- Understood how to maintain sorted order without an additional sorting operation.
- Improved array manipulation skills.

## ✅ Submission Status

**Accepted – 137/137 test cases passed**

## 🏆 Challenge Progress

**Day 24/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
