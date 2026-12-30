class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int minimum = 1e9;

        for(int i = 0; i < n; i ++){
            if(prices[i] < minimum){
                minimum = prices[i];
            }
            profit = max(profit, prices[i] - minimum);
        }

        return profit;
    }
};
