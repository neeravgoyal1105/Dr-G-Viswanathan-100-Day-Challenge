# Day 15 – Valid Anagram

## Problem Details
- **Platform:** LeetCode
- **Problem Number:** 242
- **Language:** C++

## Problem Description
Given two strings `s` and `t`, determine whether `t` is an anagram of `s`.

Two strings are anagrams if they contain the same characters with the same frequencies.

## Approach Used
**Frequency Counting**

1. Check whether both strings have equal lengths.
2. Initialize a frequency array of size 26 with zeros.
3. Traverse both strings simultaneously.
4. Increase the frequency of characters in the first string.
5. Decrease the frequency of characters in the second string.
6. Check whether all frequency values are zero.
7. Return `true` if all frequencies match; otherwise, return `false`.

## Code

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }

        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++) {
            if(freq[i] != 0) {
                return false;
            }
        }

        return true;
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(n)
- **Space Complexity:** O(1) – Fixed-size array of 26 elements.

## Submission Status
- **Accepted:** Yes ✅
- **Test Cases Passed:** 56/56
- **Runtime:** 0 ms
- **Runtime Beats:** 100.00%
- **Memory:** 9.79 MB

## Key Learnings
- String Manipulation
- Frequency Counting
- Character Hashing
- Array-Based Optimization
- Time and Space Complexity

One problem at a time. One day at a time! 🚀
