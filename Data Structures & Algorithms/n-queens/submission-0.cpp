class Solution {
public:
    bool isValid(vector<string>&b,int n,int row,int col){
        // check left diag 
        int i=row;
        int j=col;
        while(i>=1&&j>=1){
            i--;
            j--;
            if(b[i][j]=='Q'){
                return false;
            }
        }

        i = row;
        j = col;

        // right diag

        while(i-1>=0&&j+1<n){
            i--;
            j++;
            if(b[i][j]=='Q'){
                return false;
            }
        }

        // col up

        i = row;
        while(i>=1){
            i--;
            if(b[i][col]=='Q'){
                return false;
            }
        }
        return true;
    }
    void backtrack(int n,vector<vector<string>>&res,vector<string>&curr,int row){
        if(row==n){
            res.push_back(curr);
            return;
        }

        for(int j=0;j<n;j++){
            if(isValid(curr,n,row,j)){
                curr[row][j] = 'Q';
                backtrack(n,res,curr,row+1);
                curr[row][j] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>res;

        string x = "";
        for(int i=0;i<n;i++){
            x+=".";
        }
        vector<string>curr(n,x);

        backtrack(n,res,curr,0);
        return res;
    }
};
