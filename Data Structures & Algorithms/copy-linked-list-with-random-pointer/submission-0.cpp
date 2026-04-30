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
        map<Node*,Node*>mp;
        mp[NULL] = NULL;
        Node*ptr1 = head;
        while(ptr1!=NULL){
            mp[ptr1] = new Node(ptr1->val);
            ptr1 = ptr1->next;
        }

        ptr1 = head;

        Node* ptr2 = mp[head];

        while(ptr1!=NULL){
            ptr2->random = mp[ptr1->random];
            ptr2->next = mp[ptr1->next];
            ptr2 = ptr2->next;
            ptr1 = ptr1->next;
        }
        return mp[head];
    }
};
