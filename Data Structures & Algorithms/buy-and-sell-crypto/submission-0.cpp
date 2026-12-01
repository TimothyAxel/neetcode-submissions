class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //idea: calculate max price in the future, at any given point
        //work backwards, so that time is O(n)

        vector<int> maxPrices(prices.size());
        int currMax = prices[prices.size()-1];
        for(int i = prices.size()-1; i >= 0; i--) {
            currMax = max(prices[i], currMax);
            maxPrices[i] = currMax;
        }

        // work forwards, find biggest gap between maxPrices and actual price.
        int res = 0;
        for(int i = 0; i < prices.size(); i++) {
            res = max(res, maxPrices[i] - prices[i]);
        }

        return res;
    }
};
