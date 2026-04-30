class Solution {
public:
    void dfs(string s,unordered_map<string,deque<string>>&adj,vector<string>&res){
        while(!adj[s].empty()){
            string d = adj[s].back();
            adj[s].pop_back();
            dfs(d,adj,res);
        }
        res.push_back(s);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,deque<string>>adj;

        for(auto&x:tickets){
            adj[x[0]].push_back(x[1]);
        }

        for(auto&[src,dq]:adj){
            sort(dq.rbegin(),dq.rend());
        }

        vector<string>res;
        dfs("JFK",adj,res);
        reverse(res.begin(),res.end());
        return res;
    }
};
