/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* tmp1 = head;
        Node dummy(0);
        Node* tmp2 = &dummy;
        unordered_map<Node*, int> mp;
        while(tmp1 != NULL){
            Node* curr = new Node(tmp1->val);
            tmp2->next = curr;
            tmp2 = tmp2->next;
                // cout<<"tmp1 val: "<<tmp1->val<<" tmp1 random: "<<tmp1->random->val<<endl;
            mp[curr] = findIndex(head, tmp1->random);
            tmp1 = tmp1->next;
            cout<<"mp: "<<tmp2<<" "<<mp[tmp2]<<endl;
        }
        
        Node* tmp3 = dummy.next;
        cout<<"---------"<<endl;
        while(tmp3 != NULL){
        //     // cout<<"mp val: "<<mp[tmp3]<<endl;
            // if(mp[tmp3] != NULL){
                cout<<"mp "<<tmp3<<" "<<mp[tmp3]<<endl;
                tmp3->random = findNode(dummy.next, mp[tmp3]);
        //         cout<<tmp3->random->val<<endl;
        //     }
        //     else{
        //         tmp3->random = nullptr;
        //     }
            tmp3 = tmp3->next;
        }

        return dummy.next;
    }

private:
    Node* findNode(Node* node, int value){
        if (value == -1){
            return nullptr;
        }
        int idx = 0;
        while(true){
            if (idx == value){
                break;
            }
            idx++;
            node = node->next;
        }
        return node;
    }
    int findIndex(Node* node, Node* target){
        if(target == NULL){
            return -1;
        }
        int idx = 0;
        while(true){
            if(node == target){
                break;
            }
            idx++;
            node = node->next;
        }
        return idx;
    }

};
