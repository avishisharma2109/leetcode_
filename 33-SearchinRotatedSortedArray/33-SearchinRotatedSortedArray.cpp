// Last updated: 12/4/2026, 7:40:48 PM
1class Solution {
2public:
3    int search(vector<int>& nums, int target) {
4        int low=0;
5        int n=nums.size();
6        int high=n-1;
7        while(low<=high){
8            int mid=(high+low)/2;
9        if(nums[mid]==target){
10            return mid;
11        }
12        if(nums[low]<=nums[mid]){
13            //left side is sorted
14            if(nums[low] <= target && target < nums[mid]){
15                high=mid-1;
16            }
17            else{
18                low=mid+1;
19            }
20        }
21        else{
22            //right side is sorted
23            if(nums[mid] < target && target <= nums[high]){
24                low=mid+1;
25            }
26            else{
27                high=mid-1;
28            }
29        }
30        }
31        
32        
33        return -1;
34    
35    }
36};