class Solution {
public:
        void dfs(vector<vector<pair<int,int>>>&adj,vector<int>&visited,int u,int dst,int k,int&cheapest_price,int curr_price){
        
        if(u==dst&&k>=0){
            cheapest_price = min(cheapest_price,curr_price);
            return;
        }
        if (k < 0 || curr_price >= cheapest_price) {
            return;
        }

        if(visited[u]){
            return;
        }

        visited[u] = true;

        for(auto[v,price]:adj[u]){
            dfs(adj,visited,v,dst,k-1,cheapest_price,curr_price+price);
        }

        visited[u] = false;
    }

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);

        for(auto &v:flights){
            adj[v[0]].push_back({v[1],v[2]});
        }

        vector<int>visited(n,0);

        int cheapest_price = INT_MAX;
        dfs(adj,visited,src,dst,k+1,cheapest_price,0);
        if(cheapest_price==INT_MAX){
            return -1;
        } 
        else{
            return cheapest_price;
        }
    }

};
