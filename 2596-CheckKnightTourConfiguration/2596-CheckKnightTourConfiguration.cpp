// Last updated: 12/22/2026, 2:58:52 PM
1class Solution {
2public:
3    bool checkValidGrid(vector<vector<int>>& grid) {
4        int n=grid.size();
5        if(grid[0][0]!=0) return false;
6        int totalSteps= n*n-1;
7        int nextStep=1;
8        //possible moves in X,Y alag alag directions
9        int dirX[8]={-1,-2,-2,-1,+1,+2,+2,+1};
10        int dirY[8]={-2,-1,+1,+2,+2,+1,-1,-2};
11        int currX=0;
12        int currY=0;
13        while(nextStep<=totalSteps){
14            bool flag= false;
15            for(int i=0;i<8;i++){
16                int newX=currX+dirX[i];
17                int newY=currY+dirY[i];
18                if(newX<0 ||newX>=n||newY<0 || newY>=n || grid[newX][newY]!=nextStep){
19                    continue;//next move ke liye try karo ki next step mil jaye to
20                }
21                flag=true;
22                nextStep++;
23                currX=newX;
24                currY=newY;
25                break;
26            }
27            if(!flag)
28                return false;
29
30            
31        }
32        return true;
33    }
34};