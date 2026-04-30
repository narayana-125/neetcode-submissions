class Solution {
public:
    void backtrack(vector<int>&nums,vector<vector<int>>&res,vector<int>&v,int i, int target){
        
        if(target==0){
            res.push_back(v);
            return;
        }

        if(i==nums.size()||target<0){
            return;
        }

        v.push_back(nums[i]);
        backtrack(nums,res,v,i,target-nums[i]);
        v.pop_back();

        backtrack(nums,res,v,i+1,target);
        
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>res;
        vector<int>v;
        backtrack(nums,res,v,0,target);
        return res;
    }
};
