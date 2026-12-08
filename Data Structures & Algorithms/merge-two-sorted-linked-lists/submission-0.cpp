class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy=new ListNode(-1);
        ListNode* ptr=dummy;

        ListNode* p=list1;
        ListNode* q=list2;

        while(p && q) {
            if(p->val <= q->val) {
                ptr->next=p;
                p=p->next;
                ptr=ptr->next;
            }
            else {
                ptr->next=q;
                q=q->next;
                ptr=ptr->next;
            }
        }

        if(p) ptr->next=p;
        if(q) ptr->next=q;

        return dummy->next;
    }
};
