class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0,j=0;
        int n = s.length();
        unordered_set<char>setc;
        int max_len = 0;
        while(j<n){
            if(setc.find(s[j])==setc.end()){
                setc.insert(s[j]);
                max_len = max(max_len,j-i+1);
                j++;
            }
            else{
                setc.erase(s[i]);
                i++;
            }
        }
        return max_len;
    }
};
