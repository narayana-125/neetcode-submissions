class Solution {
public:

    int dfs(vector<int>&nums,vector<vector<int>>&dp,int i,int j){
        if(i>j){
            return 0;
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        dp[i][j]=0;

        for(int k=i;k<=j;k++){
            int coins = nums[i-1]*nums[k]*nums[j+1];
            coins+=dfs(nums,dp,i,k-1)+dfs(nums,dp,k+1,j);
            dp[i][j] = max(dp[i][j],coins);
        }
        return dp[i][j];
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        nums.insert(nums.begin(),1);
        nums.push_back(1);

        vector<vector<int>>dp(n+2,vector<int>(n+2,-1));
        return dfs(nums,dp,1,n);
    }
};
