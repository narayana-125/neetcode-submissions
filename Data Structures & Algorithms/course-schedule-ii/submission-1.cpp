class Solution {
public:
    bool hasCycle(vector<vector<int>>&adj,vector<int>&visited,vector<int>&res,int u){
        if(visited[u]==2){
            return false;
        }

        visited[u]=1;
        for(auto&v:adj[u]){
            if(visited[v]==1){
                return true;
            }
            else if(visited[v]==0){
                if(hasCycle(adj,visited,res,v)){
                    return true;
                }
            }
        }
        visited[u] = 2;
        res.push_back(u);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>>adj(numCourses);
        for(auto&v:prerequisites){
            int a = v[0];
            int b = v[1];
            adj[a].push_back(b); // a -> b (prereq)
        }

        vector<int>visited(numCourses,0);
        vector<int>res;

        for(int i=0;i<numCourses;i++){
            if(visited[i]==0){
                if(hasCycle(adj,visited,res,i)){
                    return {};
                }
            }
        }
        return res;

    }
};
