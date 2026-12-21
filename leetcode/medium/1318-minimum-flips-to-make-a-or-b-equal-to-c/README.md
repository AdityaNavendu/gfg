# Minimum Flips to Make a OR b Equal to c

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given 3 positives numbers `a`, `b` and `c`. Return the minimum flips required in some bits of `a` and `b` to make ( `a` OR `b` == `c` ). (bitwise OR operation).
Flip operation consists of change  **any**  single bit 1 to 0 or change the bit 0 to 1 in their binary representation.

 

Original
C++
 **Example 1:** 

```
Input: a = 2, b = 6, c = 5
Output: 3
Explanation: After flips a = 1, b = 4, c = 5 such that (a OR b == c)
```

 **Example 2:** 

```
Input: a = 4, b = 2, c = 7
Output: 1

```

 **Example 3:** 

```
Input: a = 1, b = 2, c = 3
Output: 0

```

 

 **Constraints:** 

- 1 <= a <= 10^9
- 1 <= b <= 10^9
- 1 <= c <= 10^9

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 57.90%)  
**Memory:** 8 MB (beats 10.08%)  
**Submitted:** 2026-12-21T13:22:31.891Z  

```cpp

class Solution {
public:
    int minFlips(int a, int b, int c) {
        int f=0;
        while(a!=0 || b!=0 || c!=0){
            if((c&1)==1){
                if((a&1)==0 && (b&1)==0){
                    f++;
                }
            }else{
                if(a&1){
                    f++;
                }
                if(b&1){
                    f++;
                }
            }
            a>>=1;
            b>>=1;
            c>>=1;
        }
        return f;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/minimum-flips-to-make-a-or-b-equal-to-c/)