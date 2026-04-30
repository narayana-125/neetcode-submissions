class Solution {
public:
    bool backtrack(vector<vector<char>>&board,vector<vector<bool>>&visited,string& word,int i,int j,int k){
        if(k==word.length()){
            return true;
        }
        if(i<0||i>=board.size()||j<0||j>=board[0].size()){
            return false;
        }

        if(visited[i][j]||board[i][j]!=word[k]){
            return false;
        }

        visited[i][j] = true;

        vector<pair<int,int>>d = {{-1,0},{1,0},{0,-1},{0,1}};

        for(auto[dx,dy]:d){
            int r = i+dx;
            int c = j+dy;
         
            if(backtrack(board,visited,word,r,c,k+1)){
                return true;
            }
        }
        visited[i][j] = false;

        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>>visited(board.size(),vector<bool>(board[0].size(),false));

        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(backtrack(board,visited,word,i,j,0)){
                    return true;
                }
            }
        }
        return false;
    }
};
