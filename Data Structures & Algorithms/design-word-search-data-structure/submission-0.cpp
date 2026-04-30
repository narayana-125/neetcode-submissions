class TrieNode{
public:
    unordered_map<char,TrieNode*>mp;
    bool isWord = false;
};


class WordDictionary {
public:
    TrieNode*root = NULL;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode*temp = root;
        for(auto&x:word){
            if(temp->mp.find(x)==temp->mp.end()){
                temp->mp[x] = new TrieNode();
            }
            temp = temp->mp[x];
        }
        temp->isWord = true;
    }
    
    bool dfs(TrieNode*node,string& word,int i){

        if(i==word.length()&&node->isWord){
            return true;
        }
        if(i==word.length()){
            return false;
        }

        char x = word[i];
        if(x=='.'){
            for(auto&[k,v]:node->mp){
                if(dfs(v,word,i+1)){
                    return true;
                }
            }
        }
        else{
            if(node->mp.find(x)==node->mp.end()){
                return false;
            }
            if(dfs(node->mp[x],word,i+1)){
                return true;
            }
        }
        return false;
    }
    bool search(string word) {
        return dfs(root,word,0);
    }
};
