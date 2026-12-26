// Last updated: 12/26/2026, 5:07:54 PM
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> ans;

        int top = 0, bottom = n-1;
        int left = 0, right = m-1;

        while(top <= bottom && left <= right){

            // Left to right: row fixed
            for(int j=left; j<=right; j++){
                ans.push_back(matrix[top][j]);
            }
            top++;

            // Top to bottom: column fixed
            for(int i=top; i<=bottom; i++){
                ans.push_back(matrix[i][right]);
            }
            right--;

            // Right to left: row fixed
            if(top <= bottom){
                for(int j=right; j>=left; j--){
                    ans.push_back(matrix[bottom][j]);
                }
                bottom--;
            }

            // Bottom to top: column fixed
            if(left <= right){
                for(int i=bottom; i>=top; i--){
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }

        return ans;
    }
};