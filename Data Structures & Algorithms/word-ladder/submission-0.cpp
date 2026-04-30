class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord==endWord){
            return 0;
        }

        unordered_map<string,bool>visited;
        visited[beginWord] = true;
        
        for(string &word:wordList){
            visited[word] = false;
        }

        queue<string>q;
        q.push(beginWord);

        int cnt = 1;

        while(!q.empty()){
            int n = q.size();
            for(int i=0;i<n;i++){
                // check if a new word formed is in visited and if not visited visit
                string curr = q.front();
                q.pop();

                for(int j=0;j<curr.size();j++){
                    char x = curr[j];
                    for(char c='a';c<='z';c++){
                        if(x!=c){
                            curr[j] = c;
                            if(visited.find(curr)!=visited.end()&&!visited[curr]){
                                if(curr==endWord){
                                    return cnt+1;
                                }
                                q.push(curr);
                                visited[curr] = true;
                            }
                        }
                    }
                    curr[j] = x;
                }
            }
            cnt++;
        }

        return 0; // not found;
    }
};
