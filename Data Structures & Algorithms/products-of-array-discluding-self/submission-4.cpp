class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefixProduct(nums.size());
        vector<int> suffixProduct(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            if(i < 1) {
                prefixProduct[i] = 1;
                suffixProduct[nums.size() - i - 1] = 1;
            } else {
                prefixProduct[i] = prefixProduct[i-1] * nums[i-1];
                suffixProduct[nums.size() - i - 1] = (suffixProduct[nums.size() - i] * nums[nums.size() - i]);

            }
        }

        vector<int> res(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            res[i] = prefixProduct[i] * suffixProduct[i];
        }
        return res;
    }
};
