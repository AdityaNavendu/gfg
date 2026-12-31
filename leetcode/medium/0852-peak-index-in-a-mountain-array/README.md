# Peak Index in a Mountain Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer **mountain** array `arr` of length `n` where the values increase to a **peak element** and then decrease.

Return the index of the peak element.

Your task is to solve it in `O(log(n))` time complexity.

 

Original
C++
 **Example 1:** 

 **Input:** arr = [0,1,0]

 **Output:** 1

 **Example 2:** 

 **Input:** arr = [0,2,1,0]

 **Output:** 1

 **Example 3:** 

 **Input:** arr = [0,10,5,2]

 **Output:** 1

 

 **Constraints:** 

- `3 <= arr.length <= 105`
- `0 <= arr[i] <= 106`
- `arr` is **guaranteed** to be a mountain array.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 63.4 MB (beats 55.65%)  
**Submitted:** 2026-12-31T23:16:59.155Z  

```cpp
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int l=1;
        int n=arr.size();
        int r=n-2;

        while(l<=r){
            int m=l+(r-l)/2;

            if(arr[m]>arr[m-1] && arr[m]>arr[m+1]){
                return m;
            }
            else if(arr[m]<arr[m+1]){
                l=m+1;
            }
            else{
                r=m-1;
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/peak-index-in-a-mountain-array/)