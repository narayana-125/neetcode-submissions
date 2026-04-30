class TrieNode{
public:
    unordered_map<char,TrieNode*>mp;
    bool isWord = false;
    int refs = 0;
    int index = -1;
};

class Solution {
public:
    TrieNode*root = NULL;
    vector<string>res;

    void insertWords(string word,int index){
        TrieNode*temp = root;

        for(auto&x:word){
            if(temp->mp.find(x)==temp->mp.end()){
                temp->mp[x] = new TrieNode();
            }
            temp = temp->mp[x];
            temp->refs++;
        }
        temp->isWord = true;
        temp->index = index;
    }

    void dfs(vector<vector<char>>& board, vector<string>& words,TrieNode*node,int i,int j){
        if(i<0||i>=board.size()||j<0||j>=board[0].size()){
            return;
        }
        if(board[i][j]=='#'||node->mp.find(board[i][j])==node->mp.end()){
            return;
        }

        char temp = board[i][j];
        board[i][j] = '#';


        TrieNode*prev = node;

        node = node->mp[temp];

        if(node->index!=-1){
            //there is a word here 
            res.push_back(words[node->index]);
            node->index = -1;
            node->refs--;

            if(node->refs==0){ // no more words under this trie
                // prev->mp[temp] = NULL;
                prev->mp.erase(temp);
                node = NULL;
                board[i][j] = temp;
                return;
            }
        }

        dfs(board,words,node,i+1,j);
        dfs(board,words,node,i-1,j);
        dfs(board,words,node,i,j-1);
        dfs(board,words,node,i,j+1);

        board[i][j] = temp;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        
        root = new TrieNode();
        
        for(int i=0;i<words.size();i++){
            insertWords(words[i],i);
        }
        
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                dfs(board,words,root,i,j);
            }
        }

        return res;

    }
};
