class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> solutionSet;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {
            for(vector<int> solution : findTripletsWithCenter(i, nums)) {
                solutionSet.insert(solution);
            }
        }

        vector<vector<int>> res(solutionSet.begin(), solutionSet.end());

        return res;
    }

    vector<vector<int>> findTripletsWithCenter(int c, vector<int>& nums) {
        vector<vector<int>> res;

        int l = 0;
        int r = nums.size()-1;
        while(l < c && r > c) {
            if (nums[l] + nums[r] + nums[c] == 0) {
                res.push_back({nums[l], nums[c], nums[r]});
                l++;
            } else if (nums[l] + nums[r] + nums[c] > 0) {
                r--;
            } else {
                l++;
            }
        }

        return res;
    }
};
