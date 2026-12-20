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
    ListNode* addTwoNumbers(ListNode* head1, ListNode* head2) {
       ListNode* dummy = new ListNode(-1);
       ListNode* curr = dummy;
       ListNode* temp1 = head1;

       ListNode* temp2 = head2;
       int carry = 0;

       while(temp1 != NULL || temp2 != NULL || carry != 0){
            int sum = carry;
            if(temp1){
                sum+= + temp1->val;
                
                temp1 = temp1->next;
            }
            if(temp2){
                sum += + temp2->val;
                temp2 = temp2->next;
            
            }
            ListNode* newnode = new ListNode(sum % 10);
            carry = sum / 10;

            curr->next = newnode;
            curr = curr->next;    
       }
       
        

       
        return dummy->next;
    }
};