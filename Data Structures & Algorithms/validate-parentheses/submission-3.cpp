class Solution {
public:
    bool isValid(string s) {
        stack<char> charStack;
        unordered_map<char, char> closeToOpen = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for ( char c : s ) {
            // if closing char detected
            if (closeToOpen.count(c)) {
                if ( !charStack.empty() && charStack.top() == closeToOpen[c]) {
                    charStack.pop();
                } else {
                    return false;
                }
            } else {
                charStack.push(c);
            }
        }

        // stack must be empty
        return charStack.empty();
    }
};
