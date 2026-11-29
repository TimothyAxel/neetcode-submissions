class Solution {
public:
    int trap(vector<int>& height) {
        // account for heights one at a time.

        int l = 0;
        int r = height.size() - 1;
        int maxLeft = height[l];
        int maxRight = height[r];
        int res = 0;

        while(l < r) {
            // figure out which of the pointers to move.
            if (maxLeft < maxRight) {
                l++;
                maxLeft =  max(maxLeft, height[l]);
                res += max(0, maxLeft - height[l]);
            } else {
                r--;
                maxRight = max(maxRight, height[r]);
                res += max(0, maxRight - height[r]);
            }
        }

        return res;
    }
};
