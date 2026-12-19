/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(l1 == NULL && l2 == NULL ) return NULL;
        int c =0;
        ListNode*dummy = new ListNode(-1);
        ListNode* temp = dummy;
        while(l1 && l2){
            int val = l1->val + l2->val +c;
            int dig = val %10;
            c = val /10;
             dummy->next = new ListNode(dig);
             l1  = l1->next;
             l2 = l2->next;
              dummy = dummy->next;
        }
        while(l1) {
             int val = l1->val +c;
            int dig = val %10;
            c = val /10;
             dummy->next = new ListNode(dig);
              l1 = l1->next;
              dummy = dummy->next;
        }
         while(l2) {
             int val = l2->val +c;
            int dig = val %10;
            c = val /10;
             dummy->next = new ListNode(dig);
              l2 = l2->next;
              dummy = dummy->next;
        }
        if(c) dummy->next = new ListNode(c);

         return temp->next;
        
    }
};