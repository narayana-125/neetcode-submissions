class Solution {
public:

    int solve(string&s, vector<vector<int>>&dp,int& max_len,int& index,int i,int j){

        if(i>=j){
            return 1;
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        if(s[i]==s[j]){
            dp[i][j] = solve(s,dp,max_len,index,i+1,j-1);
        }
        else{
            dp[i][j] = 0;
        }

        if(dp[i][j]==1){
            int len = j-i+1;
            if(max_len<len){
                max_len = len;
                index = i;
            }
        }
        return dp[i][j];
    }
    
    string longestPalindrome(string s) {
        int n = s.length();
        vector<vector<int>>dp(n,vector<int>(n,-1));

        int max_len = 1;
        int index = 0;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int x = solve(s,dp,max_len,index,i,j);
                if(x==1){
                    int len = j-i+1;
                    if(len>max_len){
                        max_len = len;
                        index = i;
                    }
                }
            }
        }
        return s.substr(index,max_len);
    }
};
