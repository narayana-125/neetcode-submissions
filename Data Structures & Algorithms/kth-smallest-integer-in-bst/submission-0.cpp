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
    void dfs(TreeNode*root,int& k,int& res){
        if(root==NULL){
          return;
        }

        dfs(root->left,k,res);
        if(k>0){
            k--;
            if(k==0){
                res = root->val;
                return;
            }
            dfs(root->right,k,res);
        }
    }
    int kthSmallest(TreeNode* root, int k) {
        int res;
        dfs(root,k,res);
        return res;
    }
};
