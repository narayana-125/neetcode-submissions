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

        if(head==NULL){
            return head;
        }
        ListNode*dummy_node = new ListNode();
        dummy_node->next = head;

        ListNode*prev = dummy_node;
        ListNode*curr = head;
        ListNode*next = NULL;

        // prev -> curr -> next
        // prev <- curr  next
        //         prev   curr next
        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head->next = NULL;
        return prev;
    }
};
