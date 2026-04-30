/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        // sort(intervals.begin(),intervals.end(),[](const Interval&a,const Interval&b){
        //     return a.start<b.start;
        // });
        int n = intervals.size();
        vector<int>start(n);
        vector<int>end(n);
        for(int i=0;i<n;i++){
            start[i] = intervals[i].start;
            end[i] = intervals[i].end;
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());

        int res = 0;
        int cnt = 0;
        int i = 0;
        int j = 0;

        while(i<n){
            if(start[i]<end[j]){
                i++;
                cnt++;
            }
            else{
                j++;
                cnt--;
            }
            res = max(cnt,res);
        }
        return res;

    }
};
