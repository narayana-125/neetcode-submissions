class Solution {
public:
    int dfs(vector<vector<int>>&grid,vector<vector<int>>&visited,int i,int j,int k){
        if(i<0||i>=grid.size()||j<0||j>=grid[0].size()){
            return 0;
        }

        if(visited[i][j]!=0||grid[i][j]==0){
            return 0;
        }

        visited[i][j] = k;

        return 1+dfs(grid,visited,i-1,j,k) +dfs(grid,visited,i+1,j,k) +dfs(grid,visited,i,j-1,k)+dfs(grid,visited,i,j+1,k);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));

        int island_index = 1;
        int max_size = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(visited[i][j]==0){
                    max_size = max(max_size,dfs(grid,visited,i,j,island_index));
                }
            }
        }
        return max_size; 
    }
};
