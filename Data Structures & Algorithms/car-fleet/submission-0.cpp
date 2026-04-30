class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int,int>>v;
        
        for(int i=0;i<n;i++){
            v.push_back({position[i],speed[i]});
        }
        
        sort(v.begin(),v.end());

        stack<pair<int,int>>stk;//position and speed
        
        for(int i=0;i<n;i++){
            auto [x1,u1] = v[i];
            while(!stk.empty()){
                auto [x2,u2] = stk.top();
                // x2 = x+ut
                // time taken for target 
                int a = u1*x2-u2*x1;
                int b = (u1-u2)*target;

                if(a>=b){
                    stk.pop();
                }
                else{
                    break;
                }
            }
            stk.push({x1,u1});
        }
        return stk.size();
    }
};
