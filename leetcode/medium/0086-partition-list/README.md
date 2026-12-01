# Partition List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `head` of a linked list and a value `x`, partition it such that all nodes  **less than**  `x` come before nodes  **greater than or equal**  to `x`.

You should  **preserve**  the original relative order of the nodes in each of the two partitions.

 

 **Example 1:** 

```
Input: head = [1,4,3,2,5,2], x = 3
Output: [1,2,2,4,3,5]

```

 **Example 2:** 

```
Input: head = [2,1], x = 2
Output: [1,2]

```

 

 **Constraints:** 

- The number of nodes in the list is in the range [0, 200].
- -100 <= Node.val <= 100
- -200 <= x <= 200

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 15.2 MB (beats 8.00%)  
**Submitted:** 2026-12-01T13:24:35.410Z  

```cpp
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        forward_list<int> l;
        auto it = l.before_begin();

        ListNode* p = head;

        while(p) {
            if(p->val < x) {
                it = l.insert_after(it, p->val);
            }
            p = p->next;
        }

        p = head;

        while(p) {
            if(p->val >= x) {
                it = l.insert_after(it, p->val);
            }
            p = p->next;
        }

        ListNode* dummy = new ListNode(0);
        ListNode* q = dummy;

        for(auto val : l) {
            q->next = new ListNode(val);
            q = q->next;
        }

        return dummy->next;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/partition-list/)