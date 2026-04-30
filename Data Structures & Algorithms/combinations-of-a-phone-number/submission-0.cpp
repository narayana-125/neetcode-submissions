class Solution {
public:
    void backtrack(string&digits,unordered_map<char,string>&mp,vector<string>&res,string& curr,int i){
        if(i==digits.size()){
            res.push_back(curr);
            return;
        }

        for(auto&c:mp[digits[i]]){
            curr.push_back(c);
            backtrack(digits,mp,res,curr,i+1);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits==""){
            return {};
        }
        unordered_map<char,string>mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";

        vector<string>res;
        string curr = "";
        backtrack(digits,mp,res,curr,0);
        return res;
    }
};
