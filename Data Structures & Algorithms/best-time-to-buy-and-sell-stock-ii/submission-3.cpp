class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int tprofit = 0,profit = 0,min = prices[0];
        for(int i = 0;i<prices.size();i++){
            if(min > prices[i]){
                min = prices[i];
            }
            if(profit < prices[i]-min){
                tprofit += prices[i] - min;
                min = prices[i];
                profit = 0;
            }
        }

        return tprofit;
    }
};