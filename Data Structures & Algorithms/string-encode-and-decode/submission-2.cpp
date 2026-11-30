class Solution {
public:

    string encode(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }

        string res = "";
        int cnt = 0;
        for(auto&s:strs){
            res+=to_string(s.length());
            res+='#';
            res+=s;
        }
        return res;
    }

    vector<string> decode(string s) {
        if(s.empty()){
            return {};
        }

        int i=0;
        vector<string>res;
        while(i<s.length()){
            string curr = "";
            while(i<s.length()&&s[i]!='#'){
                curr+=s[i];
                i++;
            }
            i++;
            int w = stoi(curr);            
            res.push_back(s.substr(i,w));

            i+=w;
        }
        return res;
    }
};
