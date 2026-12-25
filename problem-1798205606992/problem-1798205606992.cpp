// Last updated: 12/25/2026, 7:03:26 PM
1class Solution {
2public:
3    vector<int> spiralOrder(vector<vector<int>>& matrix) {
4        int n = matrix.size();
5        int m = matrix[0].size();
6
7        vector<int> ans;
8
9        int top = 0, bottom = n-1;
10        int left = 0, right = m-1;
11
12        while(top <= bottom && left <= right){
13
14            // Left to right: row fixed
15            for(int j=left; j<=right; j++){
16                ans.push_back(matrix[top][j]);
17            }
18            top++;
19
20            // Top to bottom: column fixed
21            for(int i=top; i<=bottom; i++){
22                ans.push_back(matrix[i][right]);
23            }
24            right--;
25
26            // Right to left: row fixed
27            if(top <= bottom){
28                for(int j=right; j>=left; j--){
29                    ans.push_back(matrix[bottom][j]);
30                }
31                bottom--;
32            }
33
34            // Bottom to top: column fixed
35            if(left <= right){
36                for(int i=bottom; i>=top; i--){
37                    ans.push_back(matrix[i][left]);
38                }
39                left++;
40            }
41        }
42
43        return ans;
44    }
45};