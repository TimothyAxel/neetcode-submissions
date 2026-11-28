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
                suffixProduct[nums.size() - i - 1] = 1;
            } else {
                prefixProduct[i] = prefixProduct[i-1] * nums[i-1];
                suffixProduct[nums.size() - i - 1] = (suffixProduct[nums.size() - i] * nums[nums.size() - i]);

            }
        }

        vector<int> res;
        for(int i = 0; i < nums.size(); i++) {
            res.push_back(prefixProduct[i] * suffixProduct[i]);
        }
        return res;
    }
};
