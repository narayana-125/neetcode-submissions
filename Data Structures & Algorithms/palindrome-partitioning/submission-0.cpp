class Solution {
public:
    bool isPalindrome(string&s,int i,int j){
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void backtrack(string& s,vector<vector<string>>&res,vector<string>&curr, int i){
        if(i==s.length()){
            res.push_back(curr);
        }

        for(int j=i;j<s.length();j++){
            if(isPalindrome(s,i,j)){
                curr.push_back(s.substr(i,j-i+1));
                backtrack(s,res,curr,j+1);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string>curr;
        backtrack(s,res,curr,0);
        return res;
    }
};
