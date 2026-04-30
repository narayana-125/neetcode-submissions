class Solution {
public:
    void addCell(queue<pair<int,int>>&q,vector<vector<int>>& grid,int i,int j,int dist){
        if(i<0||i>=grid.size()||j<0||j>=grid[0].size()){
            return;
        }
        if(grid[i][j]!=INT_MAX||grid[i][j]==-1){
            return;
        }
        grid[i][j] = dist;
        q.push({i,j});
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        queue<pair<int,int>>q;
        int m = grid.size();
        int n = grid[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }

        int dist = 1;

        while(!q.empty()){
            int qz = q.size();
            for(int i=0;i<qz;i++){
                auto [r,c] = q.front();
                q.pop();
                addCell(q,grid,r+1,c,dist);
                addCell(q,grid,r-1,c,dist);
                addCell(q,grid,r,c+1,dist);
                addCell(q,grid,r,c-1,dist);
            }
            dist++;
        }

    }
};
