class Solution {
public:
    bool dfs(string&s,string&p,vector<vector<int>>&dp,int i,int j){
        if(j==p.length()){
           if(i==s.length()){
            return 1;
           } 
           else{
            return 0;
           }
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        bool match = (i<s.length())&&(s[i]==p[j]||p[j]=='.');

        if(j+1<p.length()&&p[j+1]=='*'){
            // don't use star || use star if match
            return dp[i][j] = dfs(s,p,dp,i,j+2) || (match && dfs(s,p,dp,i+1,j));
        }
        else{
            return dp[i][j] = match&&dfs(s,p,dp,i+1,j+1);
        }
        return 0;
    }

    bool isMatch(string s, string p) {
        int m = s.size();
        int n = p.size();

        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return dfs(s,p,dp,0,0);
    }
};
