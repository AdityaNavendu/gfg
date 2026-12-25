# Non-decreasing Subsequences

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, return *all the different possible non-decreasing subsequences of the given array with at least two elements*. You may return the answer in **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [4,6,7,7]
Output: [[4,6],[4,6,7],[4,6,7,7],[4,7],[4,7,7],[6,7],[6,7,7],[7,7]]

```

 **Example 2:** 

```
Input: nums = [4,4,3,2,1]
Output: [[4,4]]

```

 

 **Constraints:** 

- `1 <= nums.length <= 15`
- `-100 <= nums[i] <= 100`

## Solution

**Language:** C++  
**Runtime:** 1779 ms (beats 5.08%)  
**Memory:** 19.3 MB (beats 99.90%)  
**Submitted:** 2026-12-25T03:09:37.686Z  

```cpp
class Solution {
    void f(int i, vector<int>& nums, vector<int>& p, vector<vector<int>>& ans) {
        if(p.size()>=2){
            if(find(ans.begin(),ans.end(),p)==ans.end()){
                ans.push_back(p);
            }
        }

        for(int j=i; j<nums.size(); j++){
            if(p.empty() || nums[j]>=p.back()){
                p.push_back(nums[j]);
                f(j+1,nums,p,ans);
                p.pop_back();
            }
        }
    }

public:
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>p;
        f(0,nums,p,ans);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/non-decreasing-subsequences/)