# Day 13 – Single Number

## Problem Details
- **Platform:** LeetCode
- **Problem Number:** 136
- **Language:** C++

## Problem Description
Given a non-empty array of integers, every element appears twice except for one element. Find the element that appears only once.

## Approach Used
**Bit Manipulation (XOR)**

1. Initialize a variable `ans = 0`.
2. Traverse the entire array.
3. Apply XOR between `ans` and each array element.
4. Duplicate elements cancel each other out because `a ^ a = 0`.
5. The remaining value is the single number.

## Code

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            ans = ans ^ nums[i];
        }

        return ans;
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(n) – Traversing the array once.
- **Space Complexity:** O(1) – Using constant extra space.

## Submission Status
- **Accepted:** Yes ✅
- **Test Cases Passed:** 61/61
- **Runtime:** 0 ms
- **Runtime Beats:** 100.00%
- **Memory:** 20.62 MB

## Key Learnings
- Bit Manipulation
- XOR Properties
- Array Traversal
- Efficient Problem-Solving
- Time and Space Complexity Optimization

One problem at a time. One day at a time! 🚀
