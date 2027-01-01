class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> row[9]; // checking rows
        unordered_set<char> col[9]; // checking columns
        unordered_set<char> box[9]; // checking box of 3 X 3

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    continue; // skip the empty spaces
                }
                int k = (i / 3) * 3 + (j / 3);
                if (row[i].count(board[i][j]) || col[j].count(board[i][j]) ||
                    box[k].count(board[i][j])) {
                    return false;
                }

                row[i].insert(board[i][j]);
                col[j].insert(board[i][j]);
                box[k].insert(board[i][j]);
            }
        }
        return true;
    }
};