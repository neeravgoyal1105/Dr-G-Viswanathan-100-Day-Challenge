
# Day 32 – Pascal's Triangle

## 📌 Problem Details

- **Platform:** LeetCode
- **Problem Number:** 118
- **Problem Name:** Pascal's Triangle
- **Difficulty:** Easy
- **Topic:** Arrays · Dynamic Programming · Mathematics

🔗 [Problem Link](https://leetcode.com/problems/pascals-triangle/)

## 📝 Problem Statement

Given an integer numRows, return the first numRows of Pascal's Triangle.

In Pascal's Triangle, each number is the sum of the two numbers directly above it.

## 💡 Approach – Using Dynamic Programming

1. Create a 2D vector to store Pascal's Triangle.
2. Iterate from row 0 to numRows - 1.
3. Create each row with i + 1 elements, initialized to 1.
4. The first and last elements of every row remain 1.
5. For middle elements, add the two elements directly above them from the previous row.
6. Add the completed row to the result.
7. Return the final 2D vector.

## 💻 C++ Solution

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {
            vector<int> row(i + 1, 1);

            for (int j = 1; j < i; j++) {
                row[j] = ans[i - 1][j - 1]
                       + ans[i - 1][j];
            }

            ans.push_back(row);
        }

        return ans;
    }
};

## ⏱️ Complexity Analysis

- **Time Complexity:** O(n²), where n is the number of rows.
- **Space Complexity:** O(n²), for storing the complete triangle.

## 📚 Key Learnings

- Practiced working with 2D vectors.
- Understood the structure of Pascal's Triangle.
- Learned how to build rows using previously calculated values.
- Practiced basic dynamic programming concepts.
- Improved understanding of nested loops and array indexing.

## ✅ Submission Status

**Accepted – LeetCode submission**

## 🏆 Challenge Progress

**Day 32/100** – Dr. G. Viswanathan 100 Days of DSA Challenge.

One problem at a time. One day at a time. Keep growing! 🚀
