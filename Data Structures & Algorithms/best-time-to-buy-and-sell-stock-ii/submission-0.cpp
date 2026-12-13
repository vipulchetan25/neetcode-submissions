class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0],tprofit = 0,profit = 0;
        for(int i = 0;i<prices.size();i++){
            if(min > prices[i]){
                min = prices[i];
            }
            if(profit < prices[i]-min) {
                tprofit += prices[i]-min;
                profit = 0;
                min = prices[i];
            }
        }

        return tprofit;
    }
};