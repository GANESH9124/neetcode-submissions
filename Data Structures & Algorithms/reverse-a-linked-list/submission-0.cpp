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
    ListNode* reverseList(ListNode* head) {
        ListNode* temp = head;
        ListNode* forward = NULL;
        ListNode* backward = NULL;
        while(temp){
            forward = temp->next;
            temp->next = backward;
            backward = temp;
            temp = forward;
        }
        return backward;
    }
};
