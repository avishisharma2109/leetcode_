// Last updated: 12/25/2026, 6:29:27 PM
1class Solution {
2public:
3    //sliding window approach used here
4    int lengthOfLongestSubstring(string s) {
5        //use unodered set kyuki usme duplicates nahi hote
6        unordered_set<char> seen;
7        int left=0;
8        int maxLength=0;
9        for(int right =0;right<s.length();right++){
10            while(seen.count(s[right])){
11                seen.erase(s[left]);
12                left++;
13
14                
15
16            }
17            seen.insert(s[right]);
18            maxLength=max(maxLength,right-left+1);
19
20        }
21        return maxLength;
22
23
24    }
25};