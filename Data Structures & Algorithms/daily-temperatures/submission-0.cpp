class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> tempStack;
        vector<int> res(temperatures.size());
        
        // monotonic stack
        for(int i = 0; i < temperatures.size(); i++) {
            int t = temperatures[i];
            if(tempStack.empty() || tempStack.top().first > t) {
                tempStack.push({t, i});
            } else {
                // need to keep clearing stack
                while(!tempStack.empty() && tempStack.top().first < t) {
                    updateRes(i, tempStack.top().second, res);
                    tempStack.pop();
                }
                tempStack.push({t, i});
            }
        }

        // res already initialized with all zeroes.
        return res;
    }

    void updateRes(int currIdx, int targetIdx, vector<int> &res) {
        res[targetIdx] = currIdx - targetIdx;
    }
};
