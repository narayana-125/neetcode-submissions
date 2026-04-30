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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<>>pq;
        int n = lists.size();
        for(int i=0;i<n;i++){
            pq.push({lists[i]->val,lists[i]});
        }
        ListNode*dummy = new ListNode();
        ListNode* ptr = dummy;

        while(!pq.empty()){
            auto [_,node] = pq.top();
            pq.pop();
            ptr->next = node;
            ptr = ptr->next;
            node = node->next;
            if(node!=NULL){
                pq.push({node->val,node});
            }
        }
        return dummy->next;
    }
};
