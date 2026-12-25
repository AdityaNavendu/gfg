# Total Hamming Distance

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

The Hamming distance between two integers is the number of positions at which the corresponding bits are different.

Given an integer array `nums`, return *the sum of **Hamming distances** between all the pairs of the integers in* `nums`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [4,14,2]
Output: 6
Explanation: In binary representation, the 4 is 0100, 14 is 1110, and 2 is 0010 (just
showing the four bits relevant in this case).
The answer will be:
HammingDistance(4, 14) + HammingDistance(4, 2) + HammingDistance(14, 2) = 2 + 2 + 2 = 6.

```

 **Example 2:** 

```
Input: nums = [4,14,4]
Output: 4

```

 

 **Constraints:** 

- `1 <= nums.length <= 104`
- `0 <= nums[i] <= 109`
- The answer for the given input will fit in a **32-bit** integer.

## Solution

**Language:** C++  
**Runtime:** 941 ms (beats 13.69%)  
**Memory:** 22.8 MB (beats 19.17%)  
**Submitted:** 2026-12-25T02:54:25.016Z  

```cpp
class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int ans=0;
        int n=nums.size();

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                ans+=__builtin_popcount(nums[i]^nums[j]);
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/total-hamming-distance/)