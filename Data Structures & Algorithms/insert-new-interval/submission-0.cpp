class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>>v;
       
        int i = 0;
        int n = intervals.size();

        while(i<n&&intervals[i][1]<newInterval[0]){
            // no overlap
            v.push_back(intervals[i]);
            i++;
        }

        int start = newInterval[0];
        int end = newInterval[1];
      
        // keep uppdating intervals

        while(i<n&&!(start>intervals[i][1]||end<intervals[i][0])){
            start = min(intervals[i][0],start);
            end = max(intervals[i][1],end);
            i++;
        }
        v.push_back({start,end});

        while(i<n){
            v.push_back(intervals[i]);
            i++;
        }
    

        return v;
    }
};
