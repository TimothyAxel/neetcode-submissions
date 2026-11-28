class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<char>> seenRow, seenCol;
        map<pair<int, int>, unordered_set<char>> seenBox;

        for(int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                char curr = board[i][j];
                if(curr == '.') continue;
                if(
                    seenRow[i].contains(curr)
                    || seenCol[j].contains(curr)
                    || seenBox[{i/3, j/3}].contains(curr)
                    ) return false;
                
                seenRow[i].insert(curr);
                seenCol[j].insert(curr);
                seenBox[{i/3, j/3}].insert(curr);
            }
        }

        return true;
    }
};
