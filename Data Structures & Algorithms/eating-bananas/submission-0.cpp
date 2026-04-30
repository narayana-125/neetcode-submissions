class Solution {
public:
    int timeToeat(vector<int>&piles,int k){
        int t = 0;
        for(auto&x:piles){
            t+=(x+k-1)/k;
        }
        return t;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        // int l = *min_element(piles.begin(),piles.end());
        int l =1;
        int r = *max_element(piles.begin(),piles.end());
        int k = r;
        while(l<=r){
            int m = l + (r-l)/2;
            int t = timeToeat(piles,m);
            if(t<=h){
                k = min(k,m);
                r = m-1;
            }
            else{
                // we need to increase k
                l = m+1;
            }
        }
        return k;
    }
};
