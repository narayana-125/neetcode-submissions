class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>>stk;
        int n = temperatures.size();
        vector<int>res(n,0);
        for(int i=0;i<n;i++){
            int temp = temperatures[i];
            while(!stk.empty() && stk.top().first<temp){
                int index = stk.top().second;
                stk.pop();
                res[index] = i-index;
            }
            stk.push({temp,i});
        }

        return res;
    }
};
