class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int a[1001] = {0};

        for(auto&x:hand){
            a[x]++;
        }

        int i=0;
        int j=0;
        int n = 1001;
        while(i<n){
            while(i<n&&a[i]==0)i++;
            if(i==n){
                break;
            }
            j = i+groupSize;
            if(j>=n){
                return false;
            }
            int min_v = a[i];
            for(int k=i;k<j;k++){
                if(a[k]==0){
                    return false;
                }
                min_v = min(a[k],min_v);
            }
            for(int k=i;k<j;k++){
                a[k]-=min_v;
            }
        }
        return true;
    }
};
