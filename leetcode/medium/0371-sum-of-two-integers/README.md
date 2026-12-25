# Sum of Two Integers

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integers `a` and `b`, return *the sum of the two integers without using the operators* `+` *and* `-`.

 

Original
C++
 **Example 1:** 

```
Input: a = 1, b = 2
Output: 3

```

 **Example 2:** 

```
Input: a = 2, b = 3
Output: 5

```

 

 **Constraints:** 

- `-1000 <= a, b <= 1000`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.4 MB (beats 6.57%)  
**Submitted:** 2026-12-25T02:44:37.200Z  

```cpp
class Solution {
public:
    int getSum(int a, int b) {
        string p="";
        int carry=0;

        for(int i=0; i<32; i++){
            int x=(a>>i)&1;
            int y=(b>>i)&1;

            if(x && y){
                p+=to_string(carry);
                carry=1;
            }
            else if(x || y){
                if(carry){
                    p+='0';
                    carry=1;
                }else{
                    p+='1';
                }
            }
            else{
                p+=to_string(carry);
                carry=0;
            }
        }

        reverse(p.begin(),p.end());

        unsigned int ans=stoul(p,nullptr,2);
        return (int)ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-two-integers/)