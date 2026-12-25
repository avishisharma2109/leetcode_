// Last updated: 12/25/2026, 6:10:43 PM
1class Solution {
2public:
3    void setZeroes(vector<vector<int>>& matrix) {
4        int n=matrix.size();
5        int m=matrix[0].size();
6
7        int col0=1;
8
9        for(int i=0;i<n;i++){
10            for(int j=0;j<m;j++){
11                if(matrix[i][j]==0){
12                    matrix[i][0]=0;
13
14                    if(j!=0){
15                        matrix[0][j]=0;
16                    }
17                    else{
18                        col0=0;
19                    }
20                }
21            }
22        }
23
24        for(int i=1;i<n;i++){
25            for(int j=1;j<m;j++){
26                if(matrix[i][0]==0|| matrix[0][j]==0){
27                    matrix[i][j]=0;
28                }
29                
30            }
31        }
32        if(matrix[0][0]==0){
33            for(int j=0;j<m;j++){
34                matrix[0][j]=0;
35            }
36        }
37        if(col0==0){
38            for(int i=0;i<n;i++){
39                matrix[i][0]=0;
40            }
41            
42        }
43        
44    }
45    
46};