class Solution {
public:

    int dfs(vector<vector<int>>&matrix,vector<vector<int>>&dp,int i,int j,int prevCellVal){
        int m = matrix.size();
        int n = matrix[0].size();

        if(i<0||i>=m||j<0||j>=n){
            return 0;
        }
        if(matrix[i][j]<=prevCellVal){
            return 0;
        }

        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        int p1 = dfs(matrix,dp,i+1,j,matrix[i][j]);
        int p2 = dfs(matrix,dp,i-1,j,matrix[i][j]);
        int p3 = dfs(matrix,dp,i,j-1,matrix[i][j]);
        int p4 = dfs(matrix,dp,i,j+1,matrix[i][j]);
    
        return dp[i][j] = 1+max({p1,p2,p3,p4});
    }


    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>>dp(m,vector<int>(n,-1));

        int max_path = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                max_path = max(max_path,dfs(matrix,dp,i,j,-1));
            }
        }
        return max_path;
    }
};
