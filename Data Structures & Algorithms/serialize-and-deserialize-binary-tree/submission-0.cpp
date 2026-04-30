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

class Codec {
public:
    void dfs(TreeNode*node,vector<string>&v){
        if(node==NULL){
            v.push_back("NULL");
            return;
        }

        v.push_back(to_string(node->val));
        dfs(node->left,v);
        dfs(node->right,v);
    }
    string vecToString(vector<string>&v){
        string s = "";
        // there will be atleast one 
        s+= v[0];
        for(int i=1;i<v.size();i++){
            s+="," + v[i];
        }
        return s;
    }
    vector<string> stringToVec(string s){
        vector<string>v;
        string curr = "";
        int i = 0;
        while(i<s.length()){
            if(s[i]==','){
                v.push_back(curr);
                curr = "";
            }
            else{
                curr+=s[i];
            }
            i++;
        }
        v.push_back(curr);
        return v;
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string>v;
        dfs(root,v);
        return vecToString(v);
    }

    TreeNode* build(vector<string>&v,int& i){
        if(v[i]=="NULL"){
            i++;
            return NULL;
        }

        TreeNode*node = new TreeNode(stoi(v[i]));
        i++;
        node->left = build(v,i);
        node->right = build(v,i);
        return node;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string>v = stringToVec(data);
        int i=0;
        return build(v,i);
    }
};
