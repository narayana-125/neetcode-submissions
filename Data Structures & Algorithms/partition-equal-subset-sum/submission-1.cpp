class Solution {
public:
    bool canPartition(vector<int>& nums) {
        
        if(nums.size()==1){
            return false;
        }

        int total = 0;
        
        for(int i=0;i<nums.size();i++){ // O(n)
            total+=nums[i];
        }

        if(total%2!=0){
            return false;
        }

        int target = total/2;

        // sort(nums.begin(),nums.end()); // O(nlogn)

        // int i=0;
        // int j=0;
        // int x = 0;
        // while(j<nums.size()){ // O(2*n)
        //     x+=nums[j];
        //     while(x>target){
        //         x-=nums[i];
        //         i--;
        //     }
        //     if(x==target){
        //         return true;
        //     }
        //     j++;
        // }
        // return false;


        // amount = target and denomination is nums[i]

        vector<bool>dp(target+1,false);
        dp[0] = true;

        for(int i=0;i<nums.size();i++){
            for(int j=target;j>=nums[i];j--){

                if(dp[j-nums[i]]){
                    dp[j] = true;
                }
            }
        }

        return dp[target];
    }
};
