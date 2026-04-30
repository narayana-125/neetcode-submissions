class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        heights.insert(heights.begin(),-1);
        heights.push_back(-1);
        vector<int>left(n+1,0);

        stack<pair<int,int>>stk;//h,i
        stk.push({-1,0});
        for(int i=1;i<=n;i++){
            // for curr find value < it to left;
            while(!stk.empty()&&stk.top().first>=heights[i]){
                // if greater no need of them
                stk.pop();
            }
            left[i] = stk.top().second;
            stk.push({heights[i],i});
        }

        // do the same with right side
        vector<int>right(n+1,n+1);

        stack<pair<int,int>>stk2;//h,i
        stk2.push({-1,n+1});
        for(int i=n;i>0;i--){
            // for curr find value < it to left;
            while(!stk2.empty()&&stk2.top().first>=heights[i]){
                // if greater no need of them
                stk2.pop();
            }
            right[i] = stk2.top().second;
            stk2.push({heights[i],i});
        }

        int res = 0;
        for(int i=1;i<=n;i++){
            int area = (right[i]-left[i]-1)*heights[i];
            res = max(res,area);
        }
        return res;
    }
};
