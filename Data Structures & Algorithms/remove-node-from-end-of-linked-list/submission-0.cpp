class Solution {
    int length(ListNode* head) {
        int len=0;
        ListNode* p=head;

        while(p) {
            p=p->next;
            len++;
        }

        return len;
    }
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(n==1 and head->next==nullptr) return nullptr;
        int m=length(head);
        ListNode* p=head;
        ListNode* q=nullptr;

        int k=m-n;
        if(k==0) return head->next;

        while(k--) {
            q=p;
            p=p->next;
        }

        q->next=p->next;
        delete p;
        return head;
    }
};
