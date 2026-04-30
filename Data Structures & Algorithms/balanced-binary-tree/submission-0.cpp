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
    int dfs(TreeNode*node,bool&balanced){
        if(node==NULL){
            return 0;
        }
        if(!balanced){
            return INT_MAX;
        }
        int left = dfs(node->left,balanced);
        if(!balanced){
            return INT_MAX;
        }
        int right = dfs(node->right,balanced);

        if(abs(left-right)>1||!balanced){
            balanced=false;
            return INT_MAX;
        }

        return 1+max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        bool balanced = true;
        dfs(root,balanced);
        return balanced;
    }
};
