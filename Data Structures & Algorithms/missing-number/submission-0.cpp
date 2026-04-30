class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int res = 0;
        for(int i=1;i<=nums.size();i++){
            res^=nums[i-1];
            res^=i;
        }   
        return res; // zero is 1-n present and zero is missing // x if x is missing from 1 to n
    }
};
