class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];
        int curr_min = 1;
        int curr_max = 1;

        for(auto&x:nums){
            int t1 = curr_max*x;
            int t2 = curr_min*x;

            curr_max = max(x,max(t1,t2));
            curr_min = min(x,min(t1,t2));

            res = max(res,curr_max);
        }
        return res;
    }
};
