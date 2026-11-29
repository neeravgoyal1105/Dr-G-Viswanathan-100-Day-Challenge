# Day 14 – Best Time to Buy and Sell Stock

**LeetCode Problem:** [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

**Difficulty:** Easy

**Language:** C++

## Problem Statement

Given an array `prices` where `prices[i]` represents the price of a stock on the ith day, find the maximum profit that can be achieved by buying and selling the stock.

You must buy before you sell. If no profit is possible, return 0.

## Approach: Greedy (Single Pass)

1. Initialize `minPrice` with `INT_MAX` to track the minimum stock price.
2. Initialize `maxProfit` with 0.
3. Traverse the array.
4. Update the minimum price whenever a lower price is found.
5. Calculate the current profit by subtracting the minimum price from the current price.
6. Update the maximum profit.
7. Return `maxProfit`.

## C++ Solution

```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int i = 0; i < prices.size(); i++) {
            minPrice = min(minPrice, prices[i]);

            int profit = prices[i] - minPrice;

            maxProfit = max(maxProfit, profit);
        }

        return maxProfit;
    }
};
```

## Example

**Input:**
```text
prices = [7,1,5,3,6,4]
```

**Output:**
```text
5
```

**Explanation:** Buy the stock at price 1 and sell it at price 6 to achieve a maximum profit of 5.

## Complexity Analysis

- **Time Complexity:** O(n) – Single traversal of the array.
- **Space Complexity:** O(1) – Constant extra space.

## Key Concepts Learned

- Arrays
- Greedy Algorithm
- Single Pass Traversal
- Minimum and Maximum Tracking
- Time and Space Complexity Optimization

---

**Day 14 Completed!** ✅

Continuing the #DrGViswanathan 100-Day Challenge, one problem at a time.
