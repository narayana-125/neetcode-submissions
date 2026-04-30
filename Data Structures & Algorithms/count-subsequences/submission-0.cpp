class Solution {
public:
    int dfs(string&s, string &t, vector<vector<int>>&dp,int i,int j){
        if(j==t.size()) return 1;
        if(i==s.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];

        int x = dfs(s,t,dp,i+1,j);//skip i
        if(s[i]==t[j]){
            x+=dfs(s,t,dp,i+1,j+1);
        }
        return dp[i][j] = x;
    }

    int numDistinct(string s, string t) {
        int m = s.size();
        int n = t.size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return dfs(s,t,dp,0,0);

    }
};
