class Solution {
public:
    int dfs(vector<int>&prices,vector<vector<int>>&memo,vector<vector<bool>>&visited,int isBuying,int i){
        if(i>=prices.size()){
            return 0;
        }

        if(visited[i][isBuying]){
            return memo[i][isBuying];
        }
        
        int x = dfs(prices,memo,visited,isBuying,i+1); // skip

        if(isBuying){
            int b = dfs(prices,memo,visited,!isBuying,i+1)-prices[i];
            memo[i][isBuying] = max(x,b);
        }
        else{
            int s = dfs(prices,memo,visited,!isBuying,i+2)+prices[i];
            memo[i][isBuying] = max(x,s);
        }
        visited[i][isBuying] = true;
        return memo[i][isBuying];
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>>memo(n+1,vector<int>(2,0));
        vector<vector<bool>>visited(n+1,vector<bool>(2,false));

        return dfs(prices,memo,visited,1,0);
    }   
};
