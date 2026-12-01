class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //idea: calculate max price in the future, at any given point
        //work backwards, so that time is O(n)

        vector<int> maxPrices(prices.size());
        int currMax = prices[prices.size()-1];
        int res = 0;
        for(int i = prices.size()-1; i >= 0; i--) {
            currMax = max(prices[i], currMax);
            res = max(res, currMax - prices[i]);
        }

        return res;
    }
};
