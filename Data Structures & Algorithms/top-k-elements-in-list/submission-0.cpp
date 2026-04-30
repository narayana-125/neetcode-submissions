class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int a[20001] = {0};
        for(auto&x:nums){
            a[x+1000]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<20001;i++){
            if(a[i]!=0){
                pq.push({a[i],i});
                if(pq.size()>k){
                    pq.pop();
                }
            }
        }

        vector<int>res;

        while(!pq.empty()){
            res.push_back(pq.top().second-1000);
            pq.pop();
        }
        return res;
    }
};
