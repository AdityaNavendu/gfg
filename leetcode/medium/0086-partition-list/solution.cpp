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