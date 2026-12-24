# Shortest Subarray With OR at Least K II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an array `nums` of **non-negative** integers and an integer `k`.

An array is called **special** if the bitwise `OR` of all of its elements is **at least** `k`.

Return *the length of the **shortest** **special** **non-empty** subarray of* `nums`, *or return* `-1` *if no special subarray exists*.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [1,2,3], k = 2

 **Output:** 1

 **Explanation:** 

The subarray `[3]` has `OR` value of `3`. Hence, we return `1`.

 **Example 2:** 

 **Input:** nums = [2,1,8], k = 10

 **Output:** 3

 **Explanation:** 

The subarray `[2,1,8]` has `OR` value of `11`. Hence, we return `3`.

 **Example 3:** 

 **Input:** nums = [1,2], k = 0

 **Output:** 1

 **Explanation:** 

The subarray `[1]` has `OR` value of `1`. Hence, we return `1`.

 

 **Constraints:** 

- `1 <= nums.length <= 2 * 105`
- `0 <= nums[i] <= 109`
- `0 <= k <= 109`

## Solution

**Language:** C++  
**Runtime:** 35 ms (beats 65.28%)  
**Memory:** 89.1 MB (beats 91.71%)  
**Submitted:** 2026-12-24T11:00:26.838Z  

```cpp
class Solution {
    void update(int no,vector<int>&setbit,int val){
        for(int i=0; i<32; i++){
            if((no>>i)&1){
                setbit[i]+=val;
            }
        }
    }

    int getno(vector<int>&setbit){
        int num=0;
        for(int i=0; i<32; i++){
            if(setbit[i]>0){
                num |=(1u<<i);
            }
        }
        return num;
    }

public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=INT_MAX;
        int i=0,j=0;
        vector<int>setbit(32,0);

        while(j<n){
            update(nums[j],setbit,1);

            while(i<=j && getno(setbit)>=k){
                ans=min(ans,j-i+1);
                update(nums[i],setbit,-1);
                i++;
            }
            j++;
        }

        if(ans==INT_MAX){
            return -1;
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/shortest-subarray-with-or-at-least-k-ii/)