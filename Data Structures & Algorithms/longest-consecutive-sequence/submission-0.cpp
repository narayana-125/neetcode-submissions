class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());

        int res = 0;
        for(auto&x:nums){
            int cnt = 0;
            while(s.find(x)!=s.end())
            {
                cnt++;
                x++;
            }
            res = max(res,cnt);
        }
        return res;
    }
};
