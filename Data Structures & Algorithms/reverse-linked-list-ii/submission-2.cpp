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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left == right){
            return head;
        }
        ListNode* temp1 = head;
        ListNode* temp2 = head;
        if(left==1){
            temp1 = NULL;
        }
        else{
            for(int i = 0; i<left-2; i++){
                temp1 = temp1->next;
            }
        }
        for(int i = 0; i<right; i++){
            temp2 = temp2->next;
        }
        
        ListNode* backward = NULL;
        ListNode* forward = NULL;
        ListNode* curr = nullptr;
        if(left == 1){
            curr = head;
        }
        else{
            curr = temp1->next;
        }
        while(curr != temp2){
            forward = curr->next;
            curr->next = backward;
            backward = curr;
            curr = forward;
        }

        if(temp1 != NULL){
            temp1->next->next = curr;
            temp1->next = backward;
        }
        else{
            head->next = temp2;
            temp1 = backward;
        }

        if(left == 1){
            return backward;
        }
        else{
            return head;
        }

    }
};