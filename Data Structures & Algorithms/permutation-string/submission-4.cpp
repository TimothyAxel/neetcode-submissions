class Solution {
public:
    void printMap(unordered_map<char, int>& inp) {for(const auto& [key, val] : inp) cout<<key<<":"<<val<<endl;}

    // true if s2 contains permutation of s1. => s2 > s1
    bool checkInclusion(string s1, string s2) {
        if (s2.size() < s1.size()) return false;
        
        // create freqMap of s1 to compare;
        unordered_map<char, int> expected;
        for(char c : s1) {
            expected[c]++;
        }
        printMap(expected);
        cout<<endl;

        // idea: keep a freqMap of a window, fixed size.
        int n = s1.size(), l = 0; // n = window size
        int matches = -expected.size();
        unordered_map<char, int> freqMap;
        for(int r = 0; r < s2.size(); r++) {
            freqMap[s2[r]]++;
            if(expected[s2[r]] == freqMap[s2[r]]) {
                matches++;
            } else if (expected[s2[r]] == freqMap[s2[r]] - 1){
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

            cout<<matches<<endl;

            // early return if we find a match to the expected freqMap
            if(matches == 0) return true;
        } 

        return matches==0;
    }
};
