// Last updated: 12/26/2026, 5:06:49 PM
1class Solution {
2public:
3    bool searchMatrix(vector<vector<int>>& matrix, int target) {
4        int rows=matrix.size();
5        int col=matrix[0].size();
6        int r=0;
7        int c=col-1;
8        while(r<rows && c>=0){
9            if(matrix[r][c]== target)
10                return true;
11            
12            else if(matrix[r][c] > target)
13                c--;
14            else
15                r++;
16        }
17        return false;
18    }
19};