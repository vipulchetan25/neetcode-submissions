class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0],tprofit = 0;
        for(int i = 0;i<prices.size();i++){
            if(min > prices[i]){
                min = prices[i];
            }
            if(prices[i]>min) {
                tprofit += prices[i]-min;
                min = prices[i];
            }
        }

        return tprofit;
    }
};