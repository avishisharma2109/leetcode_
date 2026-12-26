// Last updated: 12/26/2026, 5:07:43 PM
class Solution {
public:
    void find_subsets(int index, vector<int>& nums,
                      vector<int>& ds, vector<vector<int>>& ans) {

        // Base condition
        if (index == nums.size()) {
            ans.push_back(ds);
            return;
        }

        // Pick
        ds.push_back(nums[index]);
        find_subsets(index + 1, nums, ds, ans);
        ds.pop_back();

        // Skip duplicates
        while (index + 1 < nums.size() &&
               nums[index] == nums[index + 1]) {
            index++;
        }

        // Not pick
        find_subsets(index + 1, nums, ds, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> ds;
        vector<vector<int>> ans;

        find_subsets(0, nums, ds, ans);

        return ans;
    }
};