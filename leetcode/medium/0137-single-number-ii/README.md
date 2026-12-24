# Single Number II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` where every element appears **three times** except for one, which appears **exactly once**. *Find the single element and return it*.

You must implement a solution with a linear runtime complexity and use only constant extra space.

 

Original
C++
 **Example 1:** 

```
Input: nums = [2,2,3,2]
Output: 3

```

 **Example 2:** 

```
Input: nums = [0,1,0,1,0,1,99]
Output: 99

```

 

 **Constraints:** 

- `1 <= nums.length <= 3 * 104`
- `-231 <= nums[i] <= 231 - 1`
- Each element in `nums` appears exactly **three times** except for one element which appears **once**.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 42.36%)  
**Memory:** 16.3 MB (beats 32.80%)  
**Submitted:** 2026-12-24T16:28:01.914Z  

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {
    int ans=0;
    
    for(int i=0; i<32; i++){
        int t=(1<<i);
        int p=0;
        for(int x:nums){
            if(x&t){
                p++;
            }
        }
        if(p%3==1){
            ans=(ans|t);
        }
    }
    return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-number-ii/)