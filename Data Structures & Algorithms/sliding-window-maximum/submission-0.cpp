class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
        priority_queue<pair<int,int>>max_heap;
        
        int n = nums.size();
        int i = 0;
        
        while(i<k){    
            max_heap.push({nums[i],i});
            i++;
        }
        vector<int>res;

        res.push_back(max_heap.top().first);

        while(i<n){
            max_heap.push({nums[i],i});
            while(max_heap.top().second<=i-k){
                max_heap.pop();
            }

            res.push_back({max_heap.top().first});
            i++;
        }
        return res;
    }
};
