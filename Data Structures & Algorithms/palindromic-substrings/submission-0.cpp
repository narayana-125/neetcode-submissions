class Solution {
public:
    int solve(string&s,vector<vector<int>>&dp,int i,int j){
        if(i>=j){
            return 1;
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        if(s[i]==s[j]){
            return dp[i][j] = solve(s,dp,i+1,j-1);
        }
        return dp[i][j]=0;

    }
    int countSubstrings(string s) {
        int n = s.length();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int cnt = 0;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(solve(s,dp,i,j)){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
