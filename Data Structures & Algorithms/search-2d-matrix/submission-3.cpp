class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // find the row, then find the column
        int l = 0, r = matrix.size()-1, m = (l+r)/2;
        while(l <= r) {
            if(matrix[m][0] > target) {
                r = m-1;
            } else if (matrix[m][matrix[m].size()-1] < target) {
                l = m+1;
            } else {
                //found the right row
                break;
            }
            m = (l+r) / 2;
        }

        // cannot find row, terminate
        if(l > r) return false;

        l = 0, r = matrix[m].size()-1;
        int n = (l+r)/2;
        while(l <= r) {
            if(matrix[m][n] > target) {
                r = n-1;
            } else if (matrix[m][n] < target) {
                l = n+1;
            } else {
                return true;
            }
            n = (l+r)/2;
        }

        return false;
    }


};
