# Reorder List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the head of a singly linked-list. The list can be represented as:

```
L0 → L1 → … → Ln - 1 → Ln

```

 *Reorder the list to be on the following form:* 

```
L0 → Ln → L1 → Ln - 1 → L2 → Ln - 2 → …

```

You may not modify the values in the list's nodes. Only nodes themselves may be changed.

 

 **Example 1:** 

```
Input: head = [1,2,3,4]
Output: [1,4,2,3]

```

 **Example 2:** 

```
Input: head = [1,2,3,4,5]
Output: [1,5,2,4,3]

```

 

 **Constraints:** 

- The number of nodes in the list is in the range [1, 5 * 104].
- 1 <= Node.val <= 1000

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 10.19%)  
**Memory:** 24.1 MB (beats 6.83%)  
**Submitted:** 2026-12-01T13:38:54.487Z  

```cpp
class Solution {
public:
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;

        ListNode*p=head;
        stack<int>s;

        while(p){
            s.push(p->val);
            p=p->next;
        }

        stack<int>a;
        while(!s.empty()){
            a.push(s.top());
            s.pop();
        }

        p=head;
        while(p){
            s.push(p->val);
            p=p->next;
        }

        p=head;
        bool b=true;

        while(!s.empty() && p){
            if(b){
                b=false;
                p->val=a.top();
                a.pop();
            }else{
                b=true;
                p->val=s.top();
                s.pop();
            }
            p=p->next;
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reorder-list/)