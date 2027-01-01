
# Day 34 – Find Pivot Index

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 724
- **Problem Name:** Find Pivot Index
- **Difficulty:** Easy
- **Topic:** Arrays · Prefix Sum

🔗 [Problem Link](https://leetcode.com/problems/find-pivot-index/)

## 📝 Problem Statement

Given an array of integers nums, calculate the pivot index of this array.

The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the right.

If the index is at either end, the sum on one side is considered zero.

Return the leftmost pivot index. If no such index exists, return -1.

## 💡 Approach – Using Prefix Sum

1. Calculate the total sum of all elements in the array.
2. Initialize leftSum to 0.
3. Traverse the array from left to right.
4. Calculate the right sum by subtracting leftSum and the current element from totalSum.
5. Check whether leftSum is equal to rightSum.
6. If both sums are equal, return the current index.
7. Otherwise, add the current element to leftSum.
8. If no pivot index is found, return -1.

## 💻 C++ Solution

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalSum = 0;
        int leftSum = 0;

        for (int x : nums) {
            totalSum += x;
        }

        for (int i = 0; i < nums.size(); i++) {
            int rightSum = totalSum - leftSum - nums[i];

            if (leftSum == rightSum) {
                return i;
            }

            leftSum += nums[i];
        }

        return -1;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n), where n is the size of the array.
- **Space Complexity:** O(1), as only a few variables are used.

## 📚 Key Learnings

- Practiced prefix sum techniques.
- Learned how to calculate left and right sums efficiently.
- Understood how to optimize array traversal.
- Improved logical thinking and mathematical problem-solving.
- Learned to avoid unnecessary nested loops.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 34/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
