class Solution {
public:
    bool hasCycle(vector<vector<int>>&adj,vector<int>&visited,int u){
        
        visited[u] = 1; // visiting

        for(auto&v:adj[u]){
            if(visited[v]==1){
                return true;
            }
            else if(visited[v]==0){
                if(hasCycle(adj,visited,v)){
                    return true;
                }
            }
        }
        visited[u] = 2;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // create adj 
        vector<vector<int>>adj(numCourses);
        for(auto&x:prerequisites){
            adj[x[0]].push_back(x[1]);
        }

        vector<int>visited(numCourses,0); // unvisited

        for(int i=0;i<numCourses;i++){
            if(visited[i]==0){
                if(hasCycle(adj,visited,i)){
                    return false;
                }
            }
        }
        return true;
    }
};
