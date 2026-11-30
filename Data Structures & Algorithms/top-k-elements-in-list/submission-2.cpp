class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto&x:nums){
            mp[x]++;
        }
        vector<vector<int>>freq(nums.size()+1);

        for(auto&[x,f]:mp){
            freq[f].push_back(x);
        }

        vector<int>res;
        for(int i=freq.size()-1;i>0;i--){
            for(int n:freq[i]){
                res.push_back(n);
                if(res.size()==k){
                    return res;
                }
            }
        }
        return res;
    }
};
