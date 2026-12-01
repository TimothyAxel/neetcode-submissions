class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // idea: work backwards, so that time is O(n)
        int currMax = prices[prices.size()-1];
        int res = 0;
        for(int i = prices.size()-1; i >= 0; i--) {
            currMax = max(prices[i], currMax);
            res = max(res, currMax - prices[i]);
        }

        return res;
    }
};
