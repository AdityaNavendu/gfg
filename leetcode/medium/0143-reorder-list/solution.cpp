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