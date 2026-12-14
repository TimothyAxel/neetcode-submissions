class Solution {
public:
    int characterReplacement(string s, int k) {
        // this is a dynamic-size sliding window
        int l = 0, res = 0;
        int r = s.size()-1;
        unordered_map<char, int> freqMap;
        int maxFreq = 0;
        for(int r = 0; r < s.size(); r++) {
            // shift r
            freqMap[s[r]]++;
            maxFreq = max(maxFreq, freqMap[s[r]]);

            // update left bound until window is valid. we don't need to update maxFreq, because we only ever shrink the window, so the maxFreq can never be surpassed. r-l+1 = window size.
            while((r - l + 1) - maxFreq > k) {
                freqMap[s[l]]--;
                l++;
            }
            res = max(res, r-l + 1);
        }

        return res;
        
    }
};
