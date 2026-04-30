class Solution {
public:
    void backtrack(vector<int>&nums,int i,vector<int>&v,vector<vector<int>>&res){
        if(i==nums.size()){
            res.push_back(v);
            return;
        }
        backtrack(nums,i+1,v,res);
        v.push_back(nums[i]);
        backtrack(nums,i+1,v,res);
        v.pop_back();
    }    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>v;
        backtrack(nums,0,v,res);
        return res;
    }
};
