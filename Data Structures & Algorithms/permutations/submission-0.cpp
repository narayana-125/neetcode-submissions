class Solution {
public:
    void backtrack(vector<int>&nums,vector<vector<int>>&res,vector<int>&curr,unordered_map<int,bool>&mp){
        if(curr.size()==nums.size()){
            res.push_back(curr);
            return;
        }

        for(auto&x:nums){
            if(!mp[x]){
                curr.push_back(x);
                mp[x] = true;
                backtrack(nums,res,curr,mp);
                mp[x] = false;
                curr.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>curr;
        unordered_map<int,bool>mp;
        backtrack(nums,res,curr,mp);
        return res;
    }
};
