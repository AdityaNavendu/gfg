# Next Greater Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** of integers, calculate the next greater element for each element in the array in the order of their appearance.

- The next greater element of an element is the nearest element on its right that is greater than the current element.
- If no greater element exists on the right, the next greater element is -1.

 **Examples** 

```
Input: arr[] = [1, 3, 2, 4]
Output: [3, 4, 4, -1]
Explanation: The next larger element to 1 is 3, 3 is 4, 2 is 4 and for 4, since it doesn't exist, it is -1.

``` ```
Input: arr[] = [6, 8, 0, 1, 3]
Output: [8, -1, 1, 3, -1]
Explanation: The next larger element to 6 is 8, for 8 there is no larger elements hence it is -1, for 0 it is 1, for 1 it is 3 and then for 3 there is no larger element on right and hence -1.

``` ```
Input: arr[] = [1, 2, 3, 5]
Output: [2, 3, 5, -1]
Explanation: For a sorted array, the next element is next greater element also except for the last element.

``` ```
Input: arr[] = [5, 4, 3, 1]
Output: [-1, -1, -1, -1]
Explanation: There is no next greater element for any of the elements in the array, so all are -1.
```

## Solution

**Language:** C++  
**Runtime:** 0.21 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T00:11:21.124Z  

```cpp
class Solution {
public:
    vector<int> nextLargerElement(vector<int>& arr) {
        int n = arr.size();
        stack<pair<int,int>> st;
        vector<int> ans(n);

        st.push({arr[n-1], -1});
        ans[n-1] = -1;

        for(int i=n-2; i>=0; i--) {
            while(!st.empty() && st.top().first <= arr[i]) {
                st.pop();
            }

            if(st.empty()) {
                ans[i] = -1;
            } else {
                ans[i] = st.top().first;
            }

            st.push({arr[i], ans[i]});
        }

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/next-larger-element-1587115620/1)