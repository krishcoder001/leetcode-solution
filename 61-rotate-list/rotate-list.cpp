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
    ListNode* rotateRight(ListNode* head, int k) {
         if(!head || !head->next || k==0){
                return head;
            }
        ListNode* temp = head;
        int len = 1;
        while(temp->next != NULL){
           
            temp = temp->next;
            len++;
        }
        temp->next = head;

        k = k% len;
        int steptonexttail = len - k;
        ListNode* temp2 = head;
        for(int i = 1; i<steptonexttail; i++){
            temp2 = temp2->next;
        }
        ListNode* ans = temp2->next;
        temp2->next = NULL;

        return ans;
    }
};