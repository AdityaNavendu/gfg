# Relative Ranks

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `score` of size `n`, where `score[i]` is the score of the `ith` athlete in a competition. All the scores are guaranteed to be  **unique**.

The athletes are  **placed**  based on their scores, where the `1st` place athlete has the highest score, the `2nd` place athlete has the `2nd` highest score, and so on. The placement of each athlete determines their rank:

- The 1st place athlete's rank is "Gold Medal".
- The 2nd place athlete's rank is "Silver Medal".
- The 3rd place athlete's rank is "Bronze Medal".
- For the 4th place to the nth place athlete, their rank is their placement number (i.e., the xth place athlete's rank is "x").

Return an array `answer` of size `n` where `answer[i]` is the  **rank**  of the `ith` athlete.

 

Original
C++
 **Example 1:** 

```
Input: score = [5,4,3,2,1]
Output: ["Gold Medal","Silver Medal","Bronze Medal","4","5"]
Explanation: The placements are [1st, 2nd, 3rd, 4th, 5th].
```

 **Example 2:** 

```
Input: score = [10,3,8,9,4]
Output: ["Gold Medal","5","Bronze Medal","Silver Medal","4"]
Explanation: The placements are [1st, 5th, 3rd, 2nd, 4th].

```

 

 **Constraints:** 

- n == score.length
- 1 <= n <= 104
- 0 <= score[i] <= 106
- All the values in score are unique.

## Solution

**Language:** C++  
**Runtime:** 17 ms (beats 12.19%)  
**Memory:** 19.6 MB (beats 5.46%)  
**Submitted:** 2026-12-12T17:05:38.463Z  

```cpp

class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& s) {
        vector<int>a;
        for(int x:s){
            a.push_back(x);
        }
        sort(a.rbegin(),a.rend());
        int n=s.size();
        map<int,int>m;
        for(int i=0; i<n; i++){
            m[a[i]]=i+1;
        }
        vector<string>p;
        for(int i=0; i<n; i++){
            if(m[s[i]]==1){
                p.push_back("Gold Medal");
            }else if(m[s[i]]==2){
                p.push_back("Silver Medal");
            }else if(m[s[i]]==3){
                p.push_back("Bronze Medal");
            }else{
                p.push_back(to_string(m[s[i]]));
            }
        }
        return p;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/relative-ranks/)