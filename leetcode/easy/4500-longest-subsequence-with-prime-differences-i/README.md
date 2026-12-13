# Q1. Longest Subsequence With Prime Differences I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`.

A  **subsequence**  of `nums` is called  **good**  if the difference between the  **indices**  of every pair of  **adjacent**  elements in the subsequence is a  **prime number**.

In other words, if a subsequence is `[nums[i1], nums[i2],..., nums[ik]]`, where `i1 < i2 <... < ik`, then `ij - ij-1` must be prime for every `2 <= j <= k`.

A subsequence consisting of a single element is always considered good.

Return the length of the  **longest good subsequence**  of `nums`.

 **Notes:** 

- A subsequence is an array that can be derived from another array by deleting some or no elements without changing the order of the remaining elements.
- A prime number is a natural number greater than 1 with only two factors, 1 and itself.

 

Original
C++
 **Example 1:** 

 **Input:**  nums = [5,20,11]

 **Output:**  2

 **Explanation:** 

- One of the longest good subsequences of nums is [5, 11].
- The selected elements are at indices 0 and 2.
- The difference between their indices is 2 - 0 = 2, which is prime.
- Thus, the answer is 2.

 **Example 2:** 

 **Input:**  nums = [12,5,10,13,15,6]

 **Output:**  3

 **Explanation:** 

- One of the longest good subsequences of nums is [12, 13, 6].
- The selected elements are at indices 0, 3, and 5.
- The differences between adjacent indices are 3 - 0 = 3 and 5 - 3 = 2, both of which are prime.
- Thus, the answer is 3.

 

 **Constraints:** 

- 2 <= nums.length <= 100
- 1 <= nums[i] <= 100

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 50.00%)  
**Memory:** 32.6 MB (beats 33.33%)  
**Submitted:** 2026-12-13T02:40:34.320Z  

```cpp
class Solution {
    bool f(int n){
        if(n<=1){
            return false;
        }
        for(int i=2; i*i<=n; i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int c=1;
   
        int n=nums.size();
             vector<int>d(n,1);
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                int s=abs(i-j);
                if(f(s)){
                d[i]=max(d[i],d[j]+1);
                }
            }

            c=max(d[i],c);
        }
        return c;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-subsequence-with-prime-differences-i/)