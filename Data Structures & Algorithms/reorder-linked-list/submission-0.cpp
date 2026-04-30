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
        ListNode*slow = head;
        ListNode*fast = head;

        while(fast!=NULL&&fast->next!=NULL){
            fast=fast->next->next;
            slow = slow->next;
        }


        ListNode*head2 = slow->next;
        slow->next = NULL;

        ListNode*prev = NULL;
        ListNode*curr = head2;
        ListNode*next = NULL;

        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // prev has last node;
        ListNode*list2 = prev;


        ListNode*dummy = new ListNode();
        ListNode*ptr = dummy;
        ListNode*list1 = head;

        while(list1!=NULL&&list2!=NULL){
            ptr->next = list1;
            list1 = list1->next;
            ptr = ptr->next;

            ptr->next = list2;
            list2 = list2->next;
            ptr = ptr->next;
        }

        if(list1!=NULL){
            ptr->next = list1;
        }
        
        if(list2!=NULL){
            ptr->next = list2;
        }
        head = dummy->next;
    }
};
