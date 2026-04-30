class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int res = 0;
        int l = 0;
        int r = 0;

        while(r<n-1){
            int max_jump = 0;
            for(int i=l;i<=r;i++){
                max_jump = max(max_jump,i+nums[i]);
            }
            l = r+1;
            r = max_jump;
            res++;
        }
        return res;
    }
};
