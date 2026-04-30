class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        int a[26] = {0};
        
        for(auto&c:tasks){
            a[c-'A']++;
        }
        
        priority_queue<int>pq;
        
        for(auto x:a){
            if(x>0){
                pq.push(x);
            }
        }

        int time = 0;// ptr for current time

        queue<pair<int,int>>q; // <cnt,time>

        while(!pq.empty()||!q.empty()){
            time++;
            
            if(pq.empty()){
                time = q.front().second;
            }
            else{
                int cnt = pq.top()-1;
                pq.pop();
                if(cnt>0){
                    q.push({cnt,time+n});  // wait n sec to push back in heap
                }
            }
            if(!q.empty()&&q.front().second==time){
                pq.push(q.front().first); // push the elements now when we reached current time
                q.pop(); // we ca use it in next itersation
                //  ---------time1 -------------time1+n---- time1+n+1
                // ---used and pushed -----------poped  ---- use if cnt is max
            }
        }
        return time;

    }
};
