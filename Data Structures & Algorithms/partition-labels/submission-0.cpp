class Solution {
public:
    vector<int> partitionLabels(string s) {
        int freq[26]={0};
        for(auto&c:s){
            freq[c-'a']++;
        }

        int last_occurance[26]={0};
        for(int i=0;i<s.length();i++){
            last_occurance[s[i]-'a']=i;
        }

        vector<int>res;
        int i = 0;
        int max_last_occurance = last_occurance[s[0]-'a'];
        while(i<s.length()){
            max_last_occurance = max(max_last_occurance, last_occurance[s[i]-'a']);
            
            int max_x = max_last_occurance;
            
            for(int k=i;k<=max_last_occurance;k++){
                max_x = max(max_x,last_occurance[s[k]-'a']);
            }
            
            if(max_x == max_last_occurance){
                // we got a string
                res.push_back(max_x-i+1);
                i = max_x+1;
            }
            else{
                max_last_occurance =max_x;
            }
        }
        return res;

    }
};
