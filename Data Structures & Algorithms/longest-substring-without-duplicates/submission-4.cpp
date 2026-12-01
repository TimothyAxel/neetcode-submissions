class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // idea: set an anchor (l), and keep updating (r). if dupe found, move anchor l until dupe no longer found.
        if(s.empty()) return 0;
        
        int l = 0;
        int r = 0;
        int maxLength = 1; // one unique char always guaranteed

        unordered_set<char> seen;

        while(r < s.size()) {
            char currChar = s[r];

            if(!seen.contains(currChar)) {
                seen.insert(currChar);
            } else {
                // chain is broken, need to move l
                while(seen.contains(currChar)) {
                    seen.erase(s[l]);
                    l++;
                }
                seen.insert(currChar);
            }

            maxLength = max(maxLength, r - l + 1);
            r++;
        }

        return maxLength;
    }
};
