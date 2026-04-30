class Solution {
public:
    int solve(string&s,vector<int>&dp,int i){
        if(i==s.length()){
            return 1;
        }

        if(dp[i]!=-1){
            return dp[i];
        }

        if(s[i]=='0'){
            return dp[i] = 0;
        }
        
        // use 1 char

        dp[i] = solve(s,dp,i+1);
        if(i+1<s.length()){
            string x = s.substr(i,2);
            int y = stoi(x);
            if(y>=10&&y<=26){
                dp[i]+=solve(s,dp,i+2);
            }
        }
        return dp[i];
    }
    int numDecodings(string s) {
        int n = s.length();
        vector<int>dp(n,-1);

        solve(s,dp,0);

        return dp[0];
    }
};
