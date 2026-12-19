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
int len(ListNode*a){
    if(!a) return 0;
     int c =0;
     while(a){
        c++;
        a=a->next;
     }
      return c;
}
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head ||  ! head->next || k==0) return  head;
        int x = len(head);
         k= k%x;
         if(k==0) return head;
         x = x-k;
         x--;
         ListNode* temp = head;
         while(x--){
            temp = temp->next;
         }
         
           ListNode * curr = temp->next;
           ListNode*ans = curr;
            temp->next = NULL;
            while(curr->next) curr= curr->next;
            curr->next= head;
             return ans;

        
    }
};