class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++) {
            // check rows, check columns
            if(!rowPasses(board[i]) || !columnPasses(board, i)) {
                return false;
            }
        }
        // check boxes
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                if(!boxPasses(board, j * 3, i * 3)) return false;
            }
        }
        return true;
        
    }

    bool rowPasses(vector<char> row) {
        unordered_set<char> seen;
        for(int i = 0; i < 9; i++) {
            char curr = row[i];
            if(curr == '.') continue;
            if(seen.contains(curr)) return false;
            seen.insert(curr);
        }
        return true;
    }

    bool columnPasses(vector<vector<char>>& board, int colIdx) {
        unordered_set<char> seen;
        for(int i = 0; i < 9; i++) {
            char curr = board[i][colIdx];
            if(curr == '.') continue;
            if(seen.contains(curr)) return false;
            seen.insert(curr);
        }
        return true;
    }

    bool boxPasses(vector<vector<char>>& board, int shiftX, int shiftY) {
        // keep set of seen values, return false early
        unordered_set<char> seen;
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                char curr = board[j + shiftY][i + shiftX];
                if(curr == '.') continue;
                if(seen.contains(curr)) return false;
                seen.insert(curr);
            }
        }
        return true;
    }
};
