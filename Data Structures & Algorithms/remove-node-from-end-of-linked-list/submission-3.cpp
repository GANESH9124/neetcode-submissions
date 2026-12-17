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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr){
            return head;
        }
        if(head->next == nullptr){
            return nullptr;
        }
        ListNode* temp = head;
        int l = 0;
        while(temp){
            l++;
            temp = temp->next;
        }
        if(l==n){
            return head->next;
        }
        temp = head;

        for(int i=0;i<(l-n-1); ++i){
            temp = temp->next;
        }
        ListNode* tmp = temp->next;
        cout<<tmp->val<<endl;
        temp->next = tmp->next;
        delete(tmp);
      
        return head;
        
    }
};
