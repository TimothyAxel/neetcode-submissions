class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> uniqueNums;
        for (int num : nums) {
            uniqueNums.insert(num);
        }
        int longestChain = 0;
        
        for(int i = 0; i < nums.size(); i++) {
            int curr = nums[i];
            //only consider start of a sequence
            if(uniqueNums.contains(curr-1)) continue;

            int currChain = 1;
            while(uniqueNums.contains(++curr)) {
                currChain++;
            }
            
            if(currChain > longestChain) longestChain = currChain;
        }

        return longestChain;
    }
};
