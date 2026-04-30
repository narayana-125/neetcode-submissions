class Solution {
public:
    bool dfs(vector<vector<int>>&grid,vector<vector<bool>>&visited,int i,int j,int t){
        if(i<0||i>=grid.size()||j<0||j>=grid[0].size()){
            return false;
        }
        if(visited[i][j]||grid[i][j]>t){
            return false;
        }

        if(i==grid.size()-1&&j==grid[0].size()-1){
            return true;
        }
        visited[i][j]=true;

        return dfs(grid,visited,i+1,j,t)||dfs(grid,visited,i-1,j,t)||dfs(grid,visited,i,j+1,t)||dfs(grid,visited,i,j-1,t);
    }

    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>>visited(n,vector<bool>(n,false));

        int min_h = grid[0][0];
        int max_h = grid[0][0];
    

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                max_h = max(max_h,grid[i][j]);
                min_h = min(min_h,grid[i][j]);
            }
        }

        int l = min_h;
        int r = max_h;

        while(l<r){
            int m = (l+r)>>1; // >>1 is like /2
            if(dfs(grid,visited,0,0,m)){
                r = m;
            }
            else{
                l = m+1;
            }

            for(int i=0;i<n;i++){
                fill(visited[i].begin(),visited[i].end(),false);// reset visited matrix
            }
        }
        return r;
    
    }
};
