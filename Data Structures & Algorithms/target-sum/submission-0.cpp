class Solution {
public:
    int solve(vector<int>&nums,int &target,map<pair<int,int>,int>&memo,int curr_sum,int i){
        if(i==nums.size()){
            if(target==curr_sum){
                return 1;
            }
            else{
                return 0;
            }
        }
        if(memo.find({i,curr_sum})!=memo.end()){
            return memo[{i,curr_sum}];
        }
        return memo[{i,curr_sum}]=solve(nums,target,memo,curr_sum+nums[i],i+1) +  solve(nums,target,memo,curr_sum-nums[i],i+1);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        map<pair<int,int>,int>memo;
        return solve(nums,target,memo,0,0);
    }
};
