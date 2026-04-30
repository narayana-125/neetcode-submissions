/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void dfs(TreeNode*node,int&res,int curr_max){
        if(node==NULL){
            return;
        }
        if(node->val>=curr_max){
            res++;
            dfs(node->left,res,node->val);
            dfs(node->right,res,node->val);
        }
        else{
            // (node->val<curr_max)
            dfs(node->left,res,curr_max);
            dfs(node->right,res,curr_max);
        }
    }
    int goodNodes(TreeNode* root) {
        int res = 1;
        dfs(root->left,res,root->val);
        dfs(root->right,res,root->val);
        return res;
    }
};
