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
    bool checkBST(TreeNode*node,int min_val,int max_val){
        if(node==NULL){
            return true;
        }
        if(node->val<=min_val||node->val>=max_val){
            return false;
        }

        return checkBST(node->left,min_val,node->val) &&checkBST(node->right,node->val,max_val);
    }
    bool isValidBST(TreeNode* root) {
        return checkBST(root,-10001,10001);
    }
};
