# Range Sum Query - Mutable

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, handle multiple queries of the following types:

- **Update** the value of an element in `nums`.
- Calculate the **sum** of the elements of `nums` between indices `left` and `right` **inclusive** where `left <= right`.

Implement the `NumArray` class:

- `NumArray(int[] nums)` Initializes the object with the integer array `nums`.
- `void update(int index, int val)` **Updates** the value of `nums[index]` to be `val`.
- `int sumRange(int left, int right)` Returns the **sum** of the elements of `nums` between indices `left` and `right` **inclusive** (i.e. `nums[left] + nums[left + 1] +... + nums[right]`).

 

 **Example 1:** 

```
Input
["NumArray", "sumRange", "update", "sumRange"]
[[[1, 3, 5]], [0, 2], [1, 2], [0, 2]]
Output
[null, 9, null, 8]

Explanation
NumArray numArray = new NumArray([1, 3, 5]);
numArray.sumRange(0, 2); // return 1 + 3 + 5 = 9
numArray.update(1, 2); // nums = [1, 2, 5]
numArray.sumRange(0, 2); // return 1 + 2 + 5 = 8

```

 

 **Constraints:** 

- `1 <= nums.length <= 3 * 104`
- `-100 <= nums[i] <= 100`
- `0 <= index < nums.length`
- `-100 <= val <= 100`
- `0 <= left <= right < nums.length`
- At most `3 * 104` calls will be made to `update` and `sumRange`.

## Solution

**Language:** C++  
**Runtime:** 716 ms (beats 5.89%)  
**Memory:** 179.1 MB (beats 99.56%)  
**Submitted:** 2026-12-31T18:18:10.152Z  

```cpp
class NumArray {
public:
    vector<int> nums, blocks;
    int n, sq, total = 0;

    NumArray(vector<int>& arr) {
        nums = arr;
        n = nums.size();
        sq = sqrt(n);

        blocks.resize((n + sq - 1) / sq, 0);

        for(int i = 0; i < n; i++) {
            blocks[i / sq] += nums[i];
            total += nums[i];
        }
    }

    void update(int index, int val) {
        int d = val - nums[index];

        blocks[index / sq] += d;
        total += d;
        nums[index] = val;
    }

    int sumRange(int left, int right) {
        int ans = total;

        for(int i = 0; i < left; i++) {
            ans -= nums[i];
        }

        for(int i = right + 1; i < n; i++) {
            ans -= nums[i];
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/range-sum-query-mutable/)