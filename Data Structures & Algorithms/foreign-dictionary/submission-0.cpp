class Solution {
public:

    string foreignDictionary(vector<string>& words) {
        unordered_map<char,unordered_set<char>>adj;
        unordered_map<char,int>indegree;

        for(auto&word:words){
            for(auto&c:word){
                indegree[c] = 0;
            }
        }

        for(int i=0;i<words.size()-1;i++){
            string w1 = words[i];
            string w2 = words[i+1];
        
            // abcd, ab
            if(w1.length()>w2.length()&&w1.starts_with(w2)){
                return "";
            }

            int n = min(w1.length(),w2.length());

            for(int i=0;i<n;i++){
                if(w1[i]!=w2[i]){
                    char u = w1[i];
                    char v = w2[i];
                    if(adj[u].find(v)==adj[u].end()){
                        adj[u].insert(v);
                        indegree[v]++;
                    }
                    break;
                }
            }
        }

        queue<char>q;
        for(auto&[u,degree]:indegree){
            if(degree==0){
                q.push(u);
            }
        }

        string res = "";
        while(!q.empty()){
            char u = q.front();
            q.pop();

            res+=u;

            for(auto v:adj[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);
                }
            }
        }
        if(res.length()==indegree.size()){
            return res;
        }
        else{
            return "";
        }
    }
};
