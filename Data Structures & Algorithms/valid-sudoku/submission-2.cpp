class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int,unordered_set<char>> rows;
        unordered_map<int,unordered_set<char>> cols;
        unordered_map<int,unordered_set<char>> squares;

        for (int r = 0; r < 9; r++){
            for (int c = 0; c <9; c++){
                char ch = board[r][c];
                if (board[r][c] == '.'){
                    continue ;
                }
                if (rows[r].count(ch) or cols[c].count(ch) or squares[ (r / 3) * 3 + (c / 3)].count(ch) ){
                    return false;
                }

                rows[r].insert(ch);
                cols[c].insert(ch);
                squares[(r / 3) * 3 + (c / 3)].insert(ch);
            }
        }
        return true;
    }
};
