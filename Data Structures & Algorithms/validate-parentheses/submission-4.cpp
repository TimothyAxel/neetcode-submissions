class Solution {
public:
    bool isValid(string s) {
        stack<char> currStack;
        unordered_map<char, char> close_to_open = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for(char c : s) {
            // do we have a closing bracket?
            if(close_to_open.count(c)) {
                //yes, so figure out if the top of the stack is valid
                if(!currStack.empty() && currStack.top() == close_to_open[c]) {
                    currStack.pop();
                } else {
                    return false;
                }
            } else {
                currStack.push(c);
            }
        }

        // if anything remains in the stack, some parentheses have not been terminated
        return currStack.empty();
    }
};
