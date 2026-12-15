# Day 26 – Intersection of Two Arrays

## 📌 Problem Details
- **Platform:** LeetCode
- **Problem Number:** 349
- **Problem Name:** Intersection of Two Arrays
- **Difficulty:** Easy
- **Topic:** Arrays · Hashing · STL

🔗 [Problem Link](https://leetcode.com/problems/intersection-of-two-arrays/)

## 📝 Problem Statement

Given two integer arrays `nums1` and `nums2`, return an array containing their intersection.

Each element in the result must be unique. The result can be returned in any order.

## 💡 Approach – Using Unordered Set

1. Store all unique elements of `nums1` in an `unordered_set`.
2. Create another `unordered_set` to store the intersection.
3. Traverse `nums2`.
4. Check whether each element exists in the first set using `find()`.
5. If found, insert it into the answer set.
6. Convert the answer set into a vector and return it.

## 💻 C++ Solution

```cpp
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s(nums1.begin(), nums1.end());
        unordered_set<int> ans;

        for (int num : nums2) {
            if (s.find(num) != s.end()) {
                ans.insert(num);
            }
        }

        return vector<int>(ans.begin(), ans.end());
    }
};
```

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n + m) average, where n and m are the sizes of the two arrays.
- **Space Complexity:** O(n + m) for the two unordered sets.

## 📚 Key Learnings

- Practiced hashing using `unordered_set`.
- Learned efficient element searching using `find()`.
- Understood automatic duplicate removal using sets.
- Improved knowledge of C++ STL containers.

## ✅ Submission Status

**Accepted – 57/57 test cases passed**

## 🏆 Challenge Progress

**Day 26/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
