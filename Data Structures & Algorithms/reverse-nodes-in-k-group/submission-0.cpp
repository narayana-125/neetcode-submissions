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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode*dummy = new ListNode();
        dummy->next = head;

        // reverse only if k elements

        ListNode*left = dummy;
        ListNode*right = dummy;

        int cnt = 0;
        while(right->next!=NULL){
            right = right->next;
            cnt++;
            if(cnt==k){
                // reverse all from left right;
                ListNode*nextnode = right->next;
                // left->[1]->.....[k]->nextnode;
                // left<-[1]<-[2]..<-[k] nextnode;
                // left->[k]->[k-1]...[2]->[1]->nextnode; 

                ListNode*curr = left->next;
                ListNode*prev = left;
                ListNode*next = NULL;

                while(curr!=nextnode){
                    next = curr->next;
                    curr->next = prev;
                    prev = curr;
                    curr = next;
                }

                ListNode*first = left->next;
                first->next = nextnode;
                left->next = right;

                // update left to right
                left = first;
                right = first;
                cnt=0;
            }
        }
        return dummy->next;
    }
};
