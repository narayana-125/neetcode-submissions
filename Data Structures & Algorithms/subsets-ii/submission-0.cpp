class Solution {
public:
    void backtrack(vector<int>&nums,vector<vector<int>>&res,vector<int>v,int i){
        if(i==nums.size()){
            res.push_back(v);
            return;
        }

        // include or don't 
        v.push_back(nums[i]);
        backtrack(nums,res,v,i+1);
        v.pop_back();

        while(i+1<nums.size()&&nums[i]==nums[i+1]){
            i++;
        }
        backtrack(nums,res,v,i+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>res;
        vector<int>v;
        backtrack(nums,res,v,0);
        return res;
    }
};
