# Return Length of Arguments Passed

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function `argumentsLength` that returns the count of arguments passed to it.

 

 **Example 1:** 

```
Input: args = [5]
Output: 1
Explanation:
argumentsLength(5); // 1

One value was passed to the function so it should return 1.

```

 **Example 2:** 

```
Input: args = [{}, null, "3"]
Output: 3
Explanation: 
argumentsLength({}, null, "3"); // 3

Three values were passed to the function so it should return 3.

```

 

 **Constraints:** 

- `args` is a valid JSON array
- `0 <= args.length <= 100`

## Solution

**Language:** JavaScript  
**Runtime:** 48 ms (beats 59.40%)  
**Memory:** 56.2 MB (beats 11.30%)  
**Submitted:** 2026-12-31T23:33:54.599Z  

```js
/**
 * @param {...(null|boolean|number|string|Array|Object)} args
 * @return {number}
 */
var argumentsLength = function(...args) {
    return args.length;
};

/**
 * argumentsLength(1, 2, 3); // 3
 */
```

---

[View on LeetCode](https://leetcode.com/problems/return-length-of-arguments-passed/)