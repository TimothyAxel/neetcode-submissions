class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int maxArea = 0;
        while(l < r) {
            maxArea = max(calculateArea(l, r, heights), maxArea);
            if(heights[l] < heights[r]) {
                l++;
            } else {
                r--;
            }
        }

        return maxArea;
    }

    int calculateArea(int l, int r, vector<int>& heights) {
        return min(heights[l], heights[r]) * (r-l);
    }
};
