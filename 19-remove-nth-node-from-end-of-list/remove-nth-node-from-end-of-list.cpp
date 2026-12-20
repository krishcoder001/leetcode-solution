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

    int countx(ListNode * head){
        int cnt = 0;
        ListNode* temp = head;
        while(temp != NULL){
            temp = temp->next;
            cnt++;
            
        }
        return cnt;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
       int cnt = countx(head);
       int step = cnt - n;

       if(step == 0){
        ListNode* newhead = head->next;
        delete head;
        return newhead;
       }

       ListNode* temp = head;
       for(int i =1; i< step ; i++){
        temp = temp->next;
       }
       
       ListNode*deletenode = temp->next;

       temp->next = temp->next->next;
        delete deletenode;

        return head;
    }
};