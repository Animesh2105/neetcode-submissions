class Solution {
private:
    bool rowCheck(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++) {
            unordered_map<char, int> freq;

            for(int j = 0; j < 9; j++) {
                if(board[i][j] == '.') {
                    continue;
                }

                if(++freq[board[i][j]] > 1) {
                    return false;
                }
            }
        }
        return true;
    }

    bool colCheck(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++) {
            unordered_map<char, int> freq;

            for(int j = 0; j < 9; j++) {
                if(board[j][i] == '.') {
                    continue;
                }

                if(++freq[board[j][i]] > 1) {
                    return false;
                }
            }
        }
        return true;
    }

    bool boxCheck(vector<vector<char>>& board) {
        for(int r = 0; r < 9; r += 3) {
            for(int c = 0; c < 9; c += 3) {

                unordered_map<char, int> freq;

                for(int i = r; i < r + 3; i++) {
                    for(int j = c; j < c + 3; j++) {

                        if(board[i][j] == '.') {
                            continue;
                        }

                        if(++freq[board[i][j]] > 1) {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }

public:
    bool isValidSudoku(vector<vector<char>>& board) {
        return rowCheck(board) &&
               colCheck(board) &&
               boxCheck(board);
    }
};