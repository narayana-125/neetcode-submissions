class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(auto&x:strs){
            res+=to_string(x.length());
            res+="#";
            res+=x;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>res;
        string curr = "";
        int i = 0;
        while(i<s.length()){
            int j = i;
            while(s[j]!='#'){
                j++;
            }
            string x = s.substr(i,j-i);
            int n = stoi(x);
            j++;
            res.push_back(s.substr(j,n));
            i = j+n;
        }
        return res;
    }
};
