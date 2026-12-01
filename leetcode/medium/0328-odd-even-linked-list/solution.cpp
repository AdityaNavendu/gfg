class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(!head) return head;

        queue<int> p;
        ListNode*h=head;
        int i=1;

        while(h){
            if(i%2) p.push(h->val);
            i++;
            h=h->next;
        }

        h=head;
        i=1;

        while(h){
            if(i%2==0) p.push(h->val);
            i++;
            h=h->next;
        }

        h=head;
        while(!p.empty()){
            h->val=p.front();
            p.pop();
            h=h->next;
        }

        return head;
    }
};