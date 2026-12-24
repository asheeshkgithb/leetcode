
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if(head==NULL||head->next==NULL)
            return head;
        ListNode* slow = head;
         ListNode* fast = head;
        ListNode* prev = NULL;
          while(fast!= NULL && fast->next!=NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
         prev->next = NULL;
        ListNode* left = sortList(head);
        ListNode* right = sortList(slow);
          return merge(left,right);
    }
    ListNode* merge(ListNode* a,ListNode* b) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while(a != NULL && b != NULL) {
            if(a->val <= b->val) {
                tail->next = a;
                a = a->next;
            }
            else {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next;
        }
        if(a!= NULL)
            tail->next=a;
         if(b != NULL)
            tail->next = b;
         return dummy.next;
    }
};
