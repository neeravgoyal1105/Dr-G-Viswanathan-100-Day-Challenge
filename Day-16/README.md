# Day 16 – Merge Sorted Array

**LeetCode Problem:** [88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/)

**Difficulty:** Easy

**Topic:** Arrays, Two Pointers

## Problem Statement

Given two integer arrays `nums1` and `nums2`, sorted in non-decreasing order, merge `nums2` into `nums1` as one sorted array.

The final sorted array should be stored inside `nums1`. The first `m` elements of `nums1` contain valid elements, and the remaining `n` positions are initially set to zero.

## Approach – Three Pointers

I used the Three Pointers technique to merge both arrays without using an extra array.

1. Initialize `i = m - 1` to point to the last valid element of `nums1`.
2. Initialize `j = n - 1` to point to the last element of `nums2`.
3. Initialize `k = m + n - 1` to point to the last position of `nums1`.
4. Compare elements from the end of both arrays.
5. Place the larger element at position `k` and move the respective pointer backward.
6. Continue until all elements of `nums2` are merged.

## C++ Solution

```cpp
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;

        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
            }
            else {
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(m + n)
- **Space Complexity:** O(1)

## Key Learnings

- Practiced the Two Pointers technique.
- Understood how to merge sorted arrays in-place.
- Learned why traversing from the end prevents overwriting existing elements.

## Status

- [x] Problem Solved
- [x] C++ Implementation
- [x] Time and Space Complexity Analyzed

**Day 16/100 completed!** 🚀
