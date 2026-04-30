class Solution {
public:
    int solve(string&s1,string&s2,vector<vector<int>>&dp,int i,int j){
        
        if(i==s1.length()&&j==s2.length()){
            return 0;
        }

        if(i==s1.length()){
            return s2.length()-j;
        }
        if(j==s2.length()){
            return s1.length()-i;
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        
        if(s1[i]==s2[j]){
            // no change just use it
            return dp[i][j] = solve(s1,s2,dp,i+1,j+1);
        }
        else{
            // not equal so remove eiterand get max
            return dp[i][j] = 1+min({solve(s1,s2,dp,i+1,j),solve(s1,s2,dp,i,j+1),solve(s1,s2,dp,i+1,j+1)});
        }

    }
    int minDistance(string word1, string word2) {
        vector<vector<int>>memo(word1.length(),vector<int>(word2.length(),-1));
        return solve(word1,word2,memo,0,0);
    }
};
