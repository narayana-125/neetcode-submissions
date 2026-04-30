class Solution {
public:

    void dfs(vector<vector<int>>&adj,vector<bool>&visited,int u){
        visited[u] = true;
        for(auto&v:adj[u]){
            if(!visited[v]){
                dfs(adj,visited,v);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        
        vector<bool>visited(n,false);
        vector<vector<int>>adj(n);
        
        for(auto&e:edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(adj,visited,i);
                cnt++;
            }
        }
        return cnt;
    }
};
