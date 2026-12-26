// Last updated: 12/26/2026, 5:07:57 PM

class Solution {
public:

    vector<vector<string>> ans;

    void solve(int row, int n, vector<string>& board,
               vector<int>& col,
               vector<int>& leftDiagonal,
               vector<int>& rightDiagonal) {

        // All queens have been placed
        if(row == n) {
            ans.push_back(board);
            return;
        }

        for(int j = 0; j < n; j++) {

            // Check if position is safe
            if(col[j] == 0 &&
               leftDiagonal[row + j] == 0 &&
               rightDiagonal[row - j + n - 1] == 0) {

                // Place queen
                board[row][j] = 'Q';

                col[j] = 1;
                leftDiagonal[row + j] = 1;
                rightDiagonal[row - j + n - 1] = 1;

                // Move to next row
                solve(row + 1, n, board, col,
                      leftDiagonal, rightDiagonal);

                // Backtracking: remove queen
                board[row][j] = '.';

                col[j] = 0;
                leftDiagonal[row + j] = 0;
                rightDiagonal[row - j + n - 1] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<string> board(n, string(n, '.'));

        vector<int> col(n, 0);
        vector<int> leftDiagonal(2*n - 1, 0);
        vector<int> rightDiagonal(2*n - 1, 0);

        solve(0, n, board, col, leftDiagonal, rightDiagonal);

        return ans;
    }
};
