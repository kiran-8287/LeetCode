// Last updated: 1/1/2027, 6:51:50 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = prices[0];
        int profit = 0;
        for(int i = 1; i < prices.size(); i++){
            if(prices[i] < buy){
                buy = prices[i];
            }
            profit = max(profit, prices[i]-buy);
        }
        return profit;
    }
};