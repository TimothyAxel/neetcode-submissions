class Solution {
public:
    int findMin(vector<int> &nums) {
        //binary search => find the num whose neighbors are different
        int l = 0, r = nums.size()-1, m = (l+r)/2, res = INT_MAX;
        while(l < r) {
            if(nums[m] < nums[r]) {
                //pattern holds, check other
                r = m;
            } else {
                l = m+1;
            }
            m = (l+r)/2;
        }

        return nums[m];
    }
};
