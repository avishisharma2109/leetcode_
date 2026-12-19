// Last updated: 12/19/2026, 11:12:36 PM
1
2class Solution {
3public:
4
5    vector<vector<string>> ans;
6
7    void solve(int row, int n, vector<string>& board,
8               vector<int>& col,
9               vector<int>& leftDiagonal,
10               vector<int>& rightDiagonal) {
11
12        // All queens have been placed
13        if(row == n) {
14            ans.push_back(board);
15            return;
16        }
17
18        for(int j = 0; j < n; j++) {
19
20            // Check if position is safe
21            if(col[j] == 0 &&
22               leftDiagonal[row + j] == 0 &&
23               rightDiagonal[row - j + n - 1] == 0) {
24
25                // Place queen
26                board[row][j] = 'Q';
27
28                col[j] = 1;
29                leftDiagonal[row + j] = 1;
30                rightDiagonal[row - j + n - 1] = 1;
31
32                // Move to next row
33                solve(row + 1, n, board, col,
34                      leftDiagonal, rightDiagonal);
35
36                // Backtracking: remove queen
37                board[row][j] = '.';
38
39                col[j] = 0;
40                leftDiagonal[row + j] = 0;
41                rightDiagonal[row - j + n - 1] = 0;
42            }
43        }
44    }
45
46    vector<vector<string>> solveNQueens(int n) {
47
48        vector<string> board(n, string(n, '.'));
49
50        vector<int> col(n, 0);
51        vector<int> leftDiagonal(2*n - 1, 0);
52        vector<int> rightDiagonal(2*n - 1, 0);
53
54        solve(0, n, board, col, leftDiagonal, rightDiagonal);
55
56        return ans;
57    }
58};
59