// Last updated: 12/4/2026, 7:40:08 PM
1class Solution {
2public:
3    int peakIndexInMountainArray(vector<int>& arr) {
4        int low=0;
5        int high=arr.size()-1;
6        while(low<high){
7            int mid=low+(high-low)/2;
8            if(arr[mid] < arr[mid+1])
9                low = mid + 1;
10            else
11                high = mid;
12        }
13        return low;
14    }
15};