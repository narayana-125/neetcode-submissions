class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_buying_price = prices[0];
        int max_profit = 0;
        for(int i=0;i<prices.size();i++){
            if(prices[i]>min_buying_price){
                max_profit = max(max_profit,prices[i]-min_buying_price);
            }
            min_buying_price = min(min_buying_price,prices[i]);
        }
        return max_profit;
    }
};
