class Solution {
public:
    // true if s2 contains permutation of s1. => s2 > s1
    bool checkInclusion(string s1, string s2) {
        if (s2.size() < s1.size()) return false;
        
        // create freqMap of s1 to compare;
        unordered_map<char, int> expected;
        for(char c : s1) {
            expected[c]++;
        }

        // idea: keep a freqMap of a window, fixed size.
        int n = s1.size(), l = 0; // n = window size
        int matches = -expected.size(); // nifty way so we don't have to iterate through the entire freqmap
        unordered_map<char, int> freqMap;
        for(int r = 0; r < s2.size(); r++) {
            freqMap[s2[r]]++;
            if(expected[s2[r]] == freqMap[s2[r]]) { // the freq is now correct for this char
                matches++;
            } else if (expected[s2[r]] == freqMap[s2[r]] - 1){ // the freq was initially correct but no longer
                matches--;
            }
            
            // shift l by 1 when we've exceeded window size
            if(r >= n) {
                freqMap[s2[l]]--;
                if(expected[s2[l]] == freqMap[s2[l]]) {
                    matches++;
                } else if (expected[s2[l]] == freqMap[s2[l]] + 1) {{
                    matches--;
                }}
                l++;
            }

            // early return if we find a match to the expected freqMap
            if(matches == 0) return true;
        } 

        return false;
    }
};
