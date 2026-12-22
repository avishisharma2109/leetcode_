// Last updated: 12/22/2026, 3:19:15 PM
1class Solution {
2public:
3    void find_subsets(int index,vector<int>& nums,vector<int>&sub,vector<vector<int>>&ans){
4        if(index==nums.size()){
5            ans.push_back(sub);
6            return;
7        }
8        //pick 
9        sub.push_back(nums[index]);
10        find_subsets(index+1,nums,sub,ans);
11        sub.pop_back();
12
13        //not pick
14        find_subsets(index+1,nums,sub,ans);
15    }
16    vector<vector<int>> subsets(vector<int>& nums) {
17        vector<int> sub;
18        vector<vector<int>> ans;
19        find_subsets(0,nums,sub,ans);
20        return ans;
21    }
22};