class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // check rows
        int n = board.size();
        for(int row=0;row<n;row++){
            unordered_set<char>s;
            for(int col=0;col<n;col++){
                char x = board[row][col];
                if(x=='.'){
                    continue;
                }
                else{
                    if(s.find(x)!=s.end()){
                        return false;
                    }
                    s.insert(x);
                }
            }
        }

        for(int col=0;col<n;col++){
            unordered_set<char>s;
            for(int row=0;row<n;row++){
                char x = board[row][col];
                if(x=='.'){
                    continue;
                }
                else{
                    if(s.find(x)!=s.end()){
                        return false;
                    }
                    s.insert(x);
                }
            }
        }


        // box
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){

                // box of size i+3 to j+3
                unordered_set<char>s;

                for(int a=i*3;a<i*3+3;a++){
                    for(int b=j*3;b<j*3+3;b++){
                        char x = board[a][b];
                        if(x=='.'){
                            continue;
                        }
                        else{
                            if(s.find(x)!=s.end()){
                                return false;
                            }
                            s.insert(x);
                        }
                    }
                }

            }
        }
        return true;
    }
};
