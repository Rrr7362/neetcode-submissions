
class Solution {
public:

    bool possible(vector<vector<char>>& board, string& word,
                  int i, int j, int wi) {

        // All characters matched
        if (wi == word.size()) {
            return true;
        }

        int n = board.size();
        int m = board[0].size();

        // Boundary and character check
        if (i < 0 || j < 0 || i >= n || j >= m ||
            board[i][j] != word[wi]) {
            return false;
        }

        // Mark visited
        char ch = board[i][j];
        board[i][j] = '#';

        // Explore four directions
        bool found =
            possible(board, word, i + 1, j, wi + 1) ||
            possible(board, word, i - 1, j, wi + 1) ||
            possible(board, word, i, j + 1, wi + 1) ||
            possible(board, word, i, j - 1, wi + 1);

        // Backtrack
        board[i][j] = ch;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int n = board.size();
        int m = board[0].size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (possible(board, word, i, j, 0)) {
                    return true;
                }
            }
        }

        return false;
    }
};
