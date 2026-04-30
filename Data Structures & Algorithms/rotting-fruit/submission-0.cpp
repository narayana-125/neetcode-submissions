class Solution {
public:
    void addCell(vector<vector<int>>& grid,queue<pair<int,int>>&q,int i,int j){
        if(i<0||i>=grid.size()||j<0||j>=grid[0].size()){
            return;
        }
        if(grid[i][j]==0||grid[i][j]==2){
            return;
        }

        grid[i][j] = 2;
        q.push({i,j});
    }
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;
        int time = 0;
        int m = grid.size();
        int n = grid[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            // for each fruit we go all four directions and check if they are fresh and add them

            int k = q.size();
            for(int i=0;i<k;i++){
                auto [r,c] = q.front();
                q.pop();
                addCell(grid,q,r+1,c);
                addCell(grid,q,r-1,c);
                addCell(grid,q,r,c-1);
                addCell(grid,q,r,c+1);
            }

            if(!q.empty()){
                time++;
            }
        }

        // check fresh left?
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        

        return time;
    }
};
