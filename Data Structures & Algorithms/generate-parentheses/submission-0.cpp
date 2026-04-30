class Solution {
public:
    void backtrack(int n,int open,int closed,vector<string>&res,string& curr){
        if(open==n&&closed==n){
            res.push_back(curr);
            return;
        }
        if(open<closed){
            return;
        }

        // open >=closed
        if(open<n){
            curr.push_back('(');
            backtrack(n,open+1,closed,res,curr);
            curr.pop_back();
        }
        if(closed<n){
            curr.push_back(')');
            backtrack(n,open,closed+1,res,curr);
            curr.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>res;
        string curr = "";
        backtrack(n,0,0,res,curr);
        return res;
    }
};
