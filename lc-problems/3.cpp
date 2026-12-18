//https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int min_price = prices[0];
        for (size_t i = 1; i < prices.size(); i++) {
            if (prices[i] - min_price > profit) {
                profit = prices[i] - min_price;
            }
            if (prices[i] < min_price) {
                min_price = prices[i];
            }
        }
        return profit;
    }
};