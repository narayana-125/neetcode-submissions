class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>mp;
        int i = 0;
        int j = 0;
        int n = s.length();
        int max_freq = 0;
        int res = 0;
        while(j<n){
            
            mp[s[j]]++;
            max_freq = max(max_freq, mp[s[j]]);
            
            while((j-i+1)-max_freq>k){
                mp[s[i]]--;
                i++;
            }
            res = max(res,j-i+1);
            j++;
        }
        return res;
    }
};
