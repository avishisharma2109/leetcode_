// Last updated: 12/11/2026, 12:02:01 AM
1class Solution {
2public:
3    set<vector<int>> s;//for baar baar repertion we will put in set and while pushing pack in vector will check
4
5    void getAllCombin(vector<int> arr,int index, int target,vector<vector<int>> &ans,vector<int> &combin){
6        if(index==arr.size() || target<0){
7            return;
8        }
9
10        if(target==0){
11            if(s.find(combin)==s.end()){
12                ans.push_back(combin);
13                s.insert(combin);
14            }
15            
16            return;
17        }
18
19
20
21        combin.push_back(arr[index]);
22        //single 
23        getAllCombin(arr,index+1,target-arr[index],ans,combin);
24        //multiple
25        getAllCombin(arr,index,target-arr[index],ans,combin);
26        //exclude
27        combin.pop_back();
28        getAllCombin(arr,index+1,target,ans,combin);
29
30
31    }
32    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
33        vector<vector<int>> ans;
34        vector<int> combin;
35        getAllCombin(candidates,0,target,ans,combin);
36        return ans;
37    }
38};