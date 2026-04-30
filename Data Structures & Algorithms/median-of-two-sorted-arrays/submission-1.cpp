class Solution {
public:
    double median(vector<int>& a, vector<int>&b){
        int n = a.size()+b.size();
        int m = (n+1)/2;

        int l = 0;
        int r = a.size();

        while(l<=r){
            int i = l+(r-l)/2;
            int j = m-i; // elements need to reach mid in combined

            int aleft = INT_MIN;
            int aright = INT_MAX;
            int bleft = INT_MIN;
            int bright = INT_MAX;

            if(i>0){
                aleft = a[i-1];
            }
            if(i<a.size()){
                aright = a[i];
            }
            if(j>0){
                bleft = b[j-1];
            }
            if(j<b.size()){
                bright = b[j];
            }

            if(aleft<=bright&&bleft<=aright){
                if(n%2==0){
                    int x = max(aleft,bleft);
                    int y = min(aright,bright);
                    return (x+y)/2.0;
                }
                else{
                    return max(aleft,bleft);
                }
            }
            else if(aleft>bright){
                r = i-1;
            }
            else{
                l = i+1;
            }
        }
        return -1;
    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        if(n<=m){
            return median(nums1,nums2);
        }
        else{
            return median(nums2,nums1);
        }

    }
};
