class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> res;
        for(int i = 0; i < nums.size(); i++) {
            int a = nums[i];

            // everything is positive, as we've sorted the array, so stop
            if (a > 0) break;
            // skip duplicates
            if (i > 0 && a == nums[i - 1]) continue;

            // define pointers
            int l = i+1;
            int r = nums.size()-1;

            while(l < r) {
                if(nums[l] + nums[r] + a == 0) {
                    res.push_back({a, nums[l], nums[r]});
                    l++;
                    // skip duplicates
                    while( l < r && nums[l] == nums[l-1]) {
                        l++;
                    }
                } else if(nums[l] + nums[r] + a > 0) {
                    r--;
                } else {
                    l++;
                }
            }
        }

        return res;
    }
};
