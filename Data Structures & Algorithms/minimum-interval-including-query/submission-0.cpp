class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(),intervals.end());
        vector<pair<int,int>>q;
        for(int i=0;i<queries.size();i++){
            q.push_back({queries[i],i});
        }
        sort(q.begin(),q.end());

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
        
        int i=0;
        vector<pair<int,int>>res;
        int n = intervals.size();
        for(auto[query,index]:q){
            while(i<n && intervals[i][0]<=query){
                int l = intervals[i][0];
                int r = intervals[i][1];
                pq.push({r-l+1,r});
                i++;
            }

            // pop intervals ending before query
            while(!pq.empty()&&pq.top().second<query){
                pq.pop();
            }

            if(pq.empty()){
                res.push_back({-1,index});
            }
            else{
                res.push_back({pq.top().first,index});
            }
        }
        vector<int>ans(res.size());
        for(int i=0;i<res.size();i++){
            ans[res[i].second]=res[i].first;
        }
        return ans;
    }
};
