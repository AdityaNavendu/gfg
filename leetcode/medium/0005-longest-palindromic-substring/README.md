# Longest Palindromic Substring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, return  *the longest*   *palindromic*   *substring*  in `s`.

 

Original
C++
 **Example 1:** 

```
Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.

```

 **Example 2:** 

```
Input: s = "cbbd"
Output: "bb"

```

 

 **Constraints:** 

- 1 <= s.length <= 1000
- s consist of only digits and English letters.

## Solution

**Language:** C++  
**Runtime:** 1188 ms (beats 5.01%)  
**Memory:** 13.8 MB (beats 33.83%)  
**Submitted:** 2026-12-02T10:55:13.327Z  

```cpp
class Solution {
    bool f(string &s,int i,int j){
        while(i<=j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

public:
    string longestPalindrome(string s) {
        int n=s.size();
        int mx=0;
        string p="";

        for(int l=0;l<n;l++){
            for(int r=l;r<n;r++){
                if(f(s,l,r)){
                    if(r-l+1>mx){
                        mx=r-l+1;
                        p=s.substr(l,mx);
                    }
                }
            }
        }
        return p;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-palindromic-substring/)