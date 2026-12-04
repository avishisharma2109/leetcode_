// Last updated: 12/4/2026, 7:41:45 PM
1class Solution {
2public:
3    int singleNonDuplicate(vector<int>& nums) {
4        int low=0;
5        int high=nums.size()-1;
6        while(low<high){
7            int mid=low+(high-low)/2;
8
9            if(mid%2 == 1)
10                mid--;
11
12            if(nums[mid]==nums[mid + 1])
13                low = mid+2;
14            else
15                high = mid;
16
17        }
18        
19    return nums[low];
20    }
21};