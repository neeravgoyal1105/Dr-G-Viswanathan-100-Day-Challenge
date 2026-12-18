# Day 27 – Intersection of Two Arrays II

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 350
- **Problem Name:** Intersection of Two Arrays II
- **Difficulty:** Easy
- **Topic:** Arrays · Hashing · STL

🔗 [Problem Link](https://leetcode.com/problems/intersection-of-two-arrays-ii/)

## 📝 Problem Statement

Given two integer arrays `nums1` and `nums2`, return their intersection.

Each element in the result must appear as many times as it occurs in both arrays.

## 💡 Approach – Using Unordered Map

1. Create an `unordered_map` to store the frequency of elements in `nums1`.
2. Traverse `nums2`.
3. Check whether the current element has a frequency greater than zero.
4. If found, add it to the result vector.
5. Decrease its frequency after adding it.
6. Return the result vector.

## 💻 C++ Solution

```cpp
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> ans;

        // Store frequency of elements in nums1
        for (int num : nums1) {
            mp[num]++;
        }

        // Check elements of nums2
        for (int num : nums2) {
            if (mp[num] > 0) {
                ans.push_back(num);
                mp[num]--;
            }
        }

        return ans;
    }
};
```

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n + m) average.
- **Space Complexity:** O(n) auxiliary space for the frequency map, excluding the output array.

## 📚 Key Learnings

- Practiced frequency counting using `unordered_map`.
- Learned to handle duplicate elements efficiently.
- Understood the difference between `unordered_set` and `unordered_map`.
- Improved knowledge of C++ STL containers.

## ✅ Submission Status

**Accepted – 61/61 test cases passed**

## 🏆 Challenge Progress

**Day 27/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
