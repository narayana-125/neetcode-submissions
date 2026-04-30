class Solution {
public:

    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto&time:times){
            int u = time[0];
            int v = time[1];
            int w = time[2];

            adj[u].push_back({v,w});
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minheap;

        vector<int>visited(n+1,0);

        minheap.push({0,k});//time,node
        int res = 0;
        while(!minheap.empty()){
            auto [w,u] = minheap.top();
            minheap.pop();

            if(visited[u]){
                continue;
            }
            else{
                visited[u]=1;
                res = max(res,w);
            }

            for(auto[v,d]:adj[u]){
                if(!visited[v]){
                    minheap.push({w+d,v});
                }
            }
        }
        visited[0]=1;// there is no node zero
        for(auto x:visited){
            if(x!=1){
                return -1;
            }
        }
        return res;


    }
};
