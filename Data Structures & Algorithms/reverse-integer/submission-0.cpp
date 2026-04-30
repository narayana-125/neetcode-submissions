class Solution {
public:
    int reverse(int x) {
        int res = 0;
        
        int l1 = INT_MAX/10;
        int d1 = INT_MAX%10;

        int l2 = INT_MIN/10;
        int r2 = INT_MIN%10;


        while(x!=0){
            int digit = x%10;
            x/=10;

            if(res>l1||(res==l1&&digit>=d1)){
                return 0;
            }
            if(res<l2||(res==l2&&digit<=r2)){
                return 0;
            }

            res= (res*10)+digit;
        }
        return res;
    }
};
