class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s2.length();
        
        if(s1.length()>s2.length()){
            return false;
        }

        unordered_map<char,int>mp;
        
        int k = s1.length();
        for(auto&x:s1)mp[x]++;

        int i=0;
        while(i<k){
            if(mp.find(s2[i])!=mp.end()){
                mp[s2[i]]--;
            }
            i++;
        }

        bool flag = true;
        for(auto&[k,v]:mp){
            if(v!=0){
                flag = false;
                break;
            }
        }
        if(flag)return true;

        while(i<n){

            if(mp.find(s2[i])!=mp.end()){
                mp[s2[i]]--;
            }
            if(mp.find(s2[i-k])!=mp.end()){
                mp[s2[i-k]]++;
            }

            bool flag = true;
            for(auto&[k,v]:mp){
                if(v!=0){
                    flag = false;
                    break;
                }
            }
            if(flag)return true; 
            i++;
        }

        return false;

    }
};
