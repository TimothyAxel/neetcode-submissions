class Solution {
public:
    void printVect(vector<int>& input) {
        for(auto& thing : input) {
            cout<<thing<<',';
        }
        cout<<endl;
    }

    vector<int> productExceptSelf(vector<int>& nums) {
        // iterate over all numbers, multiply entire array
        // what about 2 directions, one going from left and the other from right
        vector<int> prefixProduct(nums.size());
        vector<int> suffixProduct(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            if(i < 1) {
                prefixProduct[i] = 1;
            } else {
                prefixProduct[i] = prefixProduct[i-1] * nums[i-1];
            }
        }
        for(int i = nums.size() - 1; i >= 0; i--) {
            if(i == nums.size() - 1) {
                suffixProduct[i] = 1;
            } else {
                suffixProduct[i] = (suffixProduct[i+1] * nums[i+1]);
            }
        }

        vector<int> res;
        for(int i = 0; i < nums.size(); i++) {
            res.push_back(prefixProduct[i] * suffixProduct[i]);
        }
        return res;
    }
};
