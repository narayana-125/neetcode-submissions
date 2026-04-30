class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        
        vector<int>dp(n+1,0);
        dp[0] = 1;
        
        for(int i=1;i<n;i++){
            // find prev less than =
            dp[i] = 1;
            for(int j=i-1;j>=0;j--){
                if(nums[j]<nums[i]){
                    dp[i] = max(dp[i],1+dp[j]);
                }
            }
        }

        int res = dp[0];
        for(auto&x:dp){
            res = max(res,x);
        }
        return res;
    }
};
