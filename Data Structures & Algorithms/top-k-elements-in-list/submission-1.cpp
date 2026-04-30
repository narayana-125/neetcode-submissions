class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int a[2001] = {0};
        for(auto&x:nums){
            a[x+1000]++;
        }
        int n = nums.size();
        vector<vector<int>>v(n+1);

        for(int i=0;i<2001;i++){
            if(a[i]!=0){
                // freq of i is a[i];
                v[a[i]].push_back(i-1000);
            }
        }

        vector<int>res;

        for(int i=n;i>=0;i--){
            for(auto x:v[i]){
                res.push_back(x);
                if(res.size()==k){
                    return res;
                }
            }
        }
        return res;
    }
};
