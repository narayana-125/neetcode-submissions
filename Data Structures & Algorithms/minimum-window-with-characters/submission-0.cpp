class Solution {
public:
    string minWindow(string s, string t) {
        
        if(s.length()==0){
            return s;
        }
        unordered_map<char,int>mp;
        unordered_map<char,int>mp_t;

        for(auto&c:t){
            mp_t[c]++;
        }

        int i=0;
        int j=0;
        int need = mp_t.size();
        int have = 0;

        int res_i,res_j;

        int res = s.length()+1;
        while(j<s.length()){
            char c = s[j];
            mp[c]++;
            if(mp_t.find(c)!=mp_t.end()&&mp[c]==mp_t[c]){
                have++;
            }
    
            while(have==need){
                int ws = j-i+1;
                if(ws<res){
                    res_i = i;
                    res_j = j;
                    res = ws;
                }
                mp[s[i]]--;
                if(mp_t.find(s[i])!=mp_t.end()&&mp[s[i]]<mp_t[s[i]]){
                    have--;
                }
                i++;
            }
            j++;
        }

        if(res==s.length()+1){
            return "";
        }
        return s.substr(res_i,res_j-res_i+1);
    }
};
