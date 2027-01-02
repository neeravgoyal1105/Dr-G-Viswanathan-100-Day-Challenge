
# Day 35 – Maximum Product Subarray

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 152
- **Problem Name:** Maximum Product Subarray
- **Difficulty:** Medium
- **Topic:** Arrays · Dynamic Programming · Greedy

🔗 [Problem Link](https://leetcode.com/problems/maximum-product-subarray/)

## 📝 Problem Statement

Given an integer array nums, find a subarray that has the largest product, and return the product.

The test cases are generated so that the answer fits in a 32-bit integer.

## 💡 Approach – Tracking Maximum and Minimum Product

1. Initialize maxi, mini and ans with the first element of the array.
2. Traverse the array starting from index 1.
3. If the current element is negative, swap maxi and mini because multiplying by a negative number changes their roles.
4. Update maxi by choosing the maximum between the current element and maxi multiplied by the current element.
5. Update mini by choosing the minimum between the current element and mini multiplied by the current element.
6. Update ans with the maximum product found so far.
7. Return ans.

## 💻 C++ Solution

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            if (nums[i] < 0) {
                swap(maxi, mini);
            }

            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);

            ans = max(ans, maxi);
        }

        return ans;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n), where n is the size of the array.
- **Space Complexity:** O(1), as only a few variables are used.

## 📚 Key Learnings

- Practiced array traversal and product calculations.
- Learned to track both maximum and minimum products.
- Understood how negative numbers affect product calculations.
- Learned the importance of handling zero and negative values.
- Improved understanding of dynamic programming concepts.
- Practiced space-optimized problem-solving.

## ✅ Submission Status

**Accepted – 192/192 test cases passed**

- **Language:** C++
- **Runtime:** 0 ms

## 🏆 Challenge Progress

**Day 35/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
