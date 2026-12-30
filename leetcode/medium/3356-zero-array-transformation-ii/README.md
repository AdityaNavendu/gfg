# Zero Array Transformation II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums` of length `n` and a 2D array `queries` where `queries[i] = [li, ri, vali]`.

Each `queries[i]` represents the following action on `nums`:

- Decrement the value at each index in the range `[li, ri]` in `nums` by **at most** `vali`.
- The amount by which each value is decremented can be chosen **independently** for each index.

A **Zero Array** is an array with all its elements equal to 0.

Return the **minimum** possible **non-negative** value of `k`, such that after processing the first `k` queries in **sequence**, `nums` becomes a **Zero Array**. If no such `k` exists, return -1.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [2,0,2], queries = [[0,2,1],[0,2,1],[1,1,3]]

 **Output:** 2

 **Explanation:** 

- **For i = 0 (l = 0, r = 2, val = 1):** 
- Decrement values at indices `[0, 1, 2]` by `[1, 0, 1]` respectively.
- The array will become `[1, 0, 1]`.
- **For i = 1 (l = 0, r = 2, val = 1):** 
- Decrement values at indices `[0, 1, 2]` by `[1, 0, 1]` respectively.
- The array will become `[0, 0, 0]`, which is a Zero Array. Therefore, the minimum value of `k` is 2.

 **Example 2:** 

 **Input:** nums = [4,3,2,1], queries = [[1,3,2],[0,2,1]]

 **Output:** -1

 **Explanation:** 

- **For i = 0 (l = 1, r = 3, val = 2):** 
- Decrement values at indices `[1, 2, 3]` by `[2, 2, 1]` respectively.
- The array will become `[4, 1, 0, 0]`.
- **For i = 1 (l = 0, r = 2, val = 1):** 
- Decrement values at indices `[0, 1, 2]` by `[1, 1, 0]` respectively.
- The array will become `[3, 0, 0, 0]`, which is not a Zero Array.

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `0 <= nums[i] <= 5 * 105`
- `1 <= queries.length <= 105`
- `queries[i].length == 3`
- `0 <= li <= ri < nums.length`
- `1 <= vali <= 5`

## Solution

**Language:** C++  
**Runtime:** 74 ms (beats 54.73%)  
**Memory:** 341 MB (beats 63.18%)  
**Submitted:** 2026-12-30T20:00:51.748Z  

```cpp
class Solution {
public:
    int n;
    int q;

    bool f(vector<int>&nums,vector<vector<int>>&qu,int k){
        vector<int>d(n,0);

        for(int i=0; i<=k; i++){
            int st=qu[i][0];
            int e=qu[i][1];
            int v=qu[i][2];

            d[st]+=v;
            if(e+1<n){
                d[e+1]-=v;
            }
        }

        int cum=0;

        for(int i=0; i<n; i++){
            cum+=d[i];

            if(nums[i]-cum>0){
                return false;
            }
        }

        return true;
    }

    int minZeroArray(vector<int>& nums, vector<vector<int>>& qu) {
        n=nums.size();
        q=qu.size();

        auto check=[] (int x){
            return x==0;
        };

        if(all_of(nums.begin(),nums.end(),check)){
            return 0;
        }

        int l=0;
        int ans=-1;
        int r=q-1;

        while(l<=r){
            int m=l+(r-l)/2;

            if(f(nums,qu,m)){
                ans=m+1;
                r=m-1;
            }else{
                l=m+1;
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/zero-array-transformation-ii/)