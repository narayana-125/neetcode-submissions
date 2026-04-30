class Solution {
public:
    void backtrack(vector<int>&candidates,vector<vector<int>>&res,vector<int>&v,int i,int curr_sum,int& target){
        if(curr_sum==target){
            res.push_back(v);
            return;
        }
        if(i==candidates.size()||curr_sum>target){
            return;
        }

        v.push_back(candidates[i]);
        backtrack(candidates,res,v,i+1,curr_sum+candidates[i],target);
        v.pop_back();

        while(i+1<candidates.size()&&candidates[i]==candidates[i+1]){
            i++;
        }
        backtrack(candidates,res,v,i+1,curr_sum,target);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>res;
        vector<int>curr;
        backtrack(candidates,res,curr,0,0,target);
        return res;
    }
};
