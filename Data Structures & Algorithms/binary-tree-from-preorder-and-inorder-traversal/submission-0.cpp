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
    TreeNode* build(vector<int>&preorder,vector<int>&inorder,unordered_map<int,int>&mp,int i,int j,int l,int r){
        // preorder [i] -> root 
        if(l>r||i>j){
            return NULL;
        }
        TreeNode*root = new TreeNode(preorder[i]);

        int index = mp[root->val];
        int left_cnt = (index-1)-l+1;
        int right_cnt = r-(index+1)+1;
        root->left = build(preorder,inorder,mp,i+1,i+left_cnt,l,index-1);
        root->right = build(preorder,inorder,mp,i+left_cnt+1,j,index+1,r);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }
        return build(preorder,inorder,mp,0,preorder.size()-1,0,inorder.size()-1);
    }
};
