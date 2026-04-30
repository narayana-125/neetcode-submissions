
class Solution {
public:
    int dfs(string&s,vector<string>&wordDict,vector<int>&dp,int i){
        
        if(i>s.length()){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }

        for(auto&w:wordDict){
            if(i+w.length()<=s.length()&&s.substr(i,w.length())==w){
                if(dfs(s,wordDict,dp,i+w.length())){
                    return dp[i] = 1;
                }
            }
        }
        return dp[i] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        vector<int>dp(n+1,-1);
        dp[n] = 1;
        return dfs(s,wordDict,dp,0);
    }
};
