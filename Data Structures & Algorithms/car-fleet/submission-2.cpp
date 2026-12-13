class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // merge position and speed, then sort descending in terms of position
        vector<pair<int, int>> pairs(position.size());
        for ( int i = 0; i < position.size(); i++) {
            pairs[i] = {position[i], speed[i]};
        }
        sort(pairs.rbegin(), pairs.rend());

        // use stack to store distinct fleets
        stack<double> fleets;
        for(auto p : pairs) {
            double currFinish = (double)(target-p.first)/p.second;
            // peek the top, do we intersect? do we get to the finish after the previous fleet?
            if(fleets.empty() || currFinish > fleets.top()) {
                fleets.push(currFinish);
            }
        }

        return fleets.size();
    }
};
