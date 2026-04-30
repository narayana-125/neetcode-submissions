class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(auto x:strs){
            string t = x;
            sort(t.begin(),t.end());
            mp[t].push_back(x);
        }
        vector<vector<string>>res;
        for(auto&[k,v]:mp){
            res.push_back(v);
        }
        return res;
    }
};
