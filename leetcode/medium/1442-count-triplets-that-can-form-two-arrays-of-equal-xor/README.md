# Count Triplets That Can Form Two Arrays of Equal XOR

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `arr`.

We want to select three indices `i`, `j` and `k` where `(0 <= i < j <= k < arr.length)`.

Let's define `a` and `b` as follows:

- `a = arr[i] ^ arr[i + 1] ^... ^ arr[j - 1]`
- `b = arr[j] ^ arr[j + 1] ^... ^ arr[k]`

Note that **^** denotes the **bitwise-xor** operation.

Return *the number of triplets* (`i`, `j` and `k`) Where `a == b`.

 

Original
C++
 **Example 1:** 

```
Input: arr = [2,3,1,6,7]
Output: 4
Explanation: The triplets are (0,1,2), (0,2,2), (2,3,4) and (2,4,4)

```

 **Example 2:** 

```
Input: arr = [1,1,1,1,1]
Output: 10

```

 

 **Constraints:** 

- `1 <= arr.length <= 300`
- `1 <= arr[i] <= 108`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.9 MB (beats 24.83%)  
**Submitted:** 2026-12-23T15:29:31.736Z  

```cpp
class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n=arr.size();
        vector<int>p(n+1,0);
        p[0]=0;
        for(int i=1; i<=n; i++){
            p[i]=p[i-1]^arr[i-1];
        }
        int ans=0;
        for(int i=0; i<n; i++){
            for(int k=i+1; k<=n; k++){
                if(p[k]==p[i]){
                    ans+=k-i-1;
                }
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-triplets-that-can-form-two-arrays-of-equal-xor/)