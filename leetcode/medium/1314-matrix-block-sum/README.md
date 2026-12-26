# Matrix Block Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a `m x n` matrix `mat` and an integer `k`, return *a matrix* `answer` *where each* `answer[i][j]` *is the sum of all elements* `mat[r][c]` *for* :

- `i - k <= r <= i + k,`
- `j - k <= c <= j + k`, and
- `(r, c)` is a valid position in the matrix.

 

Original
C++
 **Example 1:** 

```
Input: mat = [[1,2,3],[4,5,6],[7,8,9]], k = 1
Output: [[12,21,16],[27,45,33],[24,39,28]]

```

 **Example 2:** 

```
Input: mat = [[1,2,3],[4,5,6],[7,8,9]], k = 2
Output: [[45,45,45],[45,45,45],[45,45,45]]

```

 

 **Constraints:** 

- `m == mat.length`
- `n == mat[i].length`
- `1 <= m, n, k <= 100`
- `1 <= mat[i][j] <= 100`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 46.72%)  
**Memory:** 13.8 MB (beats 50.00%)  
**Submitted:** 2026-12-26T20:01:57.952Z  

```cpp
class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>p(n+1,vector<int>(m+1,0));
        for(int i=1; i<=n; i++){
for(int j=1; j<=m; j++){
    p[i][j]=mat[i-1][j-1]+p[i][j-1]+p[i-1][j]-p[i-1][j-1];
}
        }
        vector<vector<int>>ans(n,vector<int>(m));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                int r1=max(0,i-k);
                int c1=max(0,j-k);
                int r2=min(n-1,i+k);
                int c2=min(m-1,j+k);
                r1++;
                c1++;
                r2++;
                c2++;
                ans[i][j]=p[r2][c2]-p[r1-1][c2]-p[r2][c1-1]+p[r1-1][c1-1];
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/matrix-block-sum/)