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
    void reorderList(ListNode* head) {
        // if(head->next == NULL){
        //     return;
        // }
        // stack<ListNode*> st;
        // ListNode* temp = head->next;

        // while(temp != NULL){
        //     st.push(temp);
        //     temp = temp->next;
        // }

        // ListNode* current = head;
        // ListNode* tail = NULL;
        // while(current->next != NULL && current->next->next != NULL){
        //     st.top()->next = current->next;
        //     tail = st.top()->next;
        //     current->next = st.top();
        //     st.pop();
        //     st.top()->next = NULL;
        //     current = tail;
        // }
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* first = head;
        ListNode* second = slow->next;
        slow->next = nullptr;

        ListNode* forward = nullptr;
        ListNode* backward = nullptr;
        while(second != NULL){
            forward = second->next;
            second->next = backward;
            backward = second;
            second = forward;
        }

        second = backward;
        while(second){
            ListNode* tmp1 = first->next;
            ListNode* tmp2 = second->next;

            first->next = second;
            second->next = tmp1;
            first = tmp1;
            second = tmp2;
        }


    }

};
