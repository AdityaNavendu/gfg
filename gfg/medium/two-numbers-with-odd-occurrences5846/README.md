# Two odd Occuring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an unsorted array, **arr[]** of positive numbers that contains even number of occurrences for all numbers except two numbers. Return that two numbers in decreasing order which has odd occurrences. **Examples:** 

```
Input: arr[] = [4, 2, 4, 5, 2, 3, 3, 1]
Output: [5, 1] 
Explanation: 5 and 1 have odd occurrences.
``` ```
Input: arr[] = [1, 7, 5, 7, 5, 4, 7, 4]
Output: [7, 1]
Explanation: 7 and 1 have odd occurrences.
```

## Solution

**Language:** C++  
**Runtime:** 0.33 s  
**Memory:** N/A  
**Submitted:** 2026-12-25T04:54:42.182Z  

```cpp
class Solution {
  public:
    vector<int> twoOddNum(vector<int> &arr) {
        // code here
        vector<int>ans;
        int n=arr.size();
        map<int,int>m;
        for(int i=0; i<n; i++){
            m[arr[i]]++;
        }
        for(auto it:m){
            if(it.second&1){
                ans.push_back(it.first);
            }
        }
        sort(ans.rbegin(),ans.rend());
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/two-numbers-with-odd-occurrences5846/1)