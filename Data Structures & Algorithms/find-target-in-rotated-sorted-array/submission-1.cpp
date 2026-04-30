class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int l = 0;
        int r = nums.size()-1;

        while(l<=r){
            int m = l + (r-l)/2;
            if(target==nums[m]){
                return m;
            }
            if(nums[l]<=nums[m]){
                // l to m is sorted and 
                // l....m .... min....r
                if(nums[l]<=target && target<nums[m]){
                    r = m-1;
                }
                else{
                    l = m+1;
                }
            }
            else{
                // l....miin...mid .... r
                // mid to r is sorted
                if(target>nums[m]&&target<=nums[r]){
                    l = m+1;
                }
                else{
                    // taget is between  min and r
                    r = m-1;
                }
            }
        }
        return -1;
    }
};
