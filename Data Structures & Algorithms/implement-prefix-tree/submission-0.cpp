class TrieNode{
public:
    unordered_map<char,TrieNode*>mp;
    bool isWord = false;
};

class PrefixTree {
public:
    TrieNode*root=NULL;
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode*temp = root;
        for(auto&x:word){
            if(temp->mp.find(x)==temp->mp.end()){
                temp->mp[x] = new TrieNode();
            }
            temp = temp->mp[x];
        }
        temp->isWord = true;
    }
    
    bool search(string word) {
        TrieNode*temp = root;
        for(auto&x:word){
            if(temp->mp.find(x)==temp->mp.end()){
                return false;
            }
            temp = temp->mp[x];
        }
        return temp->isWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode*temp = root;
        for(auto&x:prefix){
            if(temp->mp.find(x)==temp->mp.end()){
                return false;
            }
            temp = temp->mp[x];
        }

        return true;
    }
};
