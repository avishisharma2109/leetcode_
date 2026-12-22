// Last updated: 12/22/2026, 4:42:32 PM
1class Solution {
2public:
3    void find_subsets(int index, vector<int>& nums,
4                      vector<int>& ds, vector<vector<int>>& ans) {
5
6        // Base condition
7        if (index == nums.size()) {
8            ans.push_back(ds);
9            return;
10        }
11
12        // Pick
13        ds.push_back(nums[index]);
14        find_subsets(index + 1, nums, ds, ans);
15        ds.pop_back();
16
17        // Skip duplicates
18        while (index + 1 < nums.size() &&
19               nums[index] == nums[index + 1]) {
20            index++;
21        }
22
23        // Not pick
24        find_subsets(index + 1, nums, ds, ans);
25    }
26
27    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
28        sort(nums.begin(), nums.end());
29
30        vector<int> ds;
31        vector<vector<int>> ans;
32
33        find_subsets(0, nums, ds, ans);
34
35        return ans;
36    }
37};