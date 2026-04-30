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
    int dfs(TreeNode*node,int& res){
        if(node==NULL){
            return 0;
        }

        int max_path_left = max(0,dfs(node->left,res));
        int max_path_right = max(0,dfs(node->right,res));

        int max_path = node->val + max_path_left + max_path_right;
        res = max(res,max_path);

        return node->val + max(max_path_left,max_path_right);

    }
    int maxPathSum(TreeNode* root) {
        int res = INT_MIN;
        dfs(root,res);
        return res;
    }
};
