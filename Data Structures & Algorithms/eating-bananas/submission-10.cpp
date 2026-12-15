class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // h is number of moves we can make. k = how many bananas we can subtract each turn
        // idea: find the maxValue (maxValue can be eaten in 1 pile, then cut eat rate by 2 each time, stop when not possible)
        int r = *max_element(piles.begin(), piles.end());
        int l = 1; 
        int m = (l+r) / 2;
        int res = INT_MAX;

        while(l <= r) {
            if(canEat(piles, h, m)) {
                // can we go lower
                r = m-1;
                res = min(res, m); 
            } else {
                // can we go higher 
                l = m+1;
            }
            m = (l+r) / 2;
        }

        return res;
    }

    bool canEat(vector<int> piles, int h, int k) {
        long totalTime = 0;
        for(int p : piles) {
            totalTime += ceil(1.0 * p / k);
            if (totalTime > h) return false;
        }

        return totalTime <= h;
    }
};
