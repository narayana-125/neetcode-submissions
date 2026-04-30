class Solution {
public:
    int solve(string& s1,string&s2,string&s3,int i,int j,int k,vector<vector<int>>&memo){
        if(k==s3.length()){
            return 1;
        }

        if(memo[i][j]!=-1){
            return memo[i][j];
        }

        if(i<s1.length()&&s1[i]==s3[k]){
            if(solve(s1,s2,s3,i+1,j,k+1,memo)==1){
                return memo[i][j]=1;
            }
        }

        if(j<s2.length()&&s2[j]==s3[k]){
            if(solve(s1,s2,s3,i,j+1,k+1,memo)==1){
                return memo[i][j]=1;
            }
        }
        return memo[i][j]=0;
    }

    bool isInterleave(string s1, string s2, string s3) {
        
        int m = s1.length();
        int n = s2.length();
        if(m+n!=s3.length()){
            return false;
        }
       
        vector<vector<int>>memo(m+1,vector<int>(n+1,-1));

        return solve(s1,s2,s3,0,0,0,memo);

    }
};
