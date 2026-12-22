# Minimum One Bit Operations to Make Integers Zero

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an integer `n`, you must transform it into `0` using the following operations any number of times:

- Change the rightmost (0th) bit in the binary representation of n.
- Change the ith bit in the binary representation of n if the (i-1)th bit is set to 1 and the (i-2)th through 0th bits are set to 0.

Return  *the minimum number of operations to transform* `n` *into* `0` *.* 

 

Original
C++
 **Example 1:** 

```
Input: n = 3
Output: 2
Explanation: The binary representation of 3 is "11".
"11" -> "01" with the 2nd operation since the 0th bit is 1.
"01" -> "00" with the 1st operation.

```

 **Example 2:** 

```
Input: n = 6
Output: 4
Explanation: The binary representation of 6 is "110".
"110" -> "010" with the 2nd operation since the 1st bit is 1 and 0th through 0th bits are 0.
"010" -> "011" with the 1st operation.
"011" -> "001" with the 2nd operation since the 0th bit is 1.
"001" -> "000" with the 1st operation.

```

 

 **Constraints:** 

- 0 <= n <= 109

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 8.94%)  
**Memory:** 8 MB (beats 30.49%)  
**Submitted:** 2026-12-22T19:43:13.405Z  

```cpp
class Solution {
public:
    int minimumOneBitOperations(int n) {
        vector<long long>f(31,0);
        f[0]=1;
        for(int i=1; i<=30; i++){
            f[i]=(2*f[i-1])+1;
        }
        int c=0;
        int s=1;
        for(int i=30; i>=0; i--){
            int set=((1<<i)&n);
            if(!set){
                continue;
            }
            if(s>0){
                c+=f[i];
            }else{
                c-=f[i];
            }
            s=(-1)*s;
        }
        return c;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-one-bit-operations-to-make-integers-zero/)