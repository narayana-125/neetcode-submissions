class Solution {
public:
    bool detectCycle(vector<vector<int>>&adj,vector<int>&visited,int u,int parent){
        visited[u] = 1;
        
        for(auto&v:adj[u]){
            if(v==parent){
                continue;
            }
            if(visited[v]==1){
                return true;
            }
            else if(visited[v]==0){
                if(detectCycle(adj,visited,v,u)){
                    return true;
                }
            }
        }
        visited[u] = 2;
        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto&e:edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int>visited(n,0);// univisted all
        
        bool hasCycle = detectCycle(adj,visited,0,-1);

        if(hasCycle){
            return false; // not a valid tree
        }

        // check if all nodes visited;

        for(auto&x:visited){
            if(x!=2){
                return false; // didn't visit all it has disconected components
            }
        }
        return true;

    }
};
