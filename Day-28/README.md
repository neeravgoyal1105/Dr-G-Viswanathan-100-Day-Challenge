
# Day 28 – Find All Numbers Disappeared in an Array

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 448
- **Problem Name:** Find All Numbers Disappeared in an Array
- **Difficulty:** Easy
- **Topic:** Arrays · Hashing · Index Marking

🔗 [Problem Link](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/)

## 📝 Problem Statement

Given an array nums of n integers where nums[i] is in the range [1, n], some elements appear twice and others appear once.

Return an array of all integers in the range [1, n] that do not appear in nums.

## 💡 Approach – Using Index Marking

1. Traverse the array and calculate the index corresponding to each number using abs(nums[i]) - 1.
2. Mark the corresponding index as negative.
3. Traverse the array again.
4. If an index contains a positive value, its corresponding number is missing.
5. Add the missing number (i + 1) to the result vector.
6. Return the result.

## 💻 C++ Solution

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int index = abs(nums[i]) - 1;

            if (nums[index] > 0) {
                nums[index] = -nums[index];
            }
        }

        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                ans.push_back(i + 1);
            }
        }

        return ans;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n)
- **Space Complexity:** O(1) auxiliary space, excluding the output vector.

## 📚 Key Learnings

- Practiced array manipulation using indices.
- Learned the index marking technique.
- Understood how to modify array elements in-place.
- Improved problem-solving skills using arrays.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 28/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
