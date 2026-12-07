// Last updated: 12/7/2026, 8:24:35 PM
1class Solution {
2public:
3    bool isPalindrome(string s){
4            string ss=s;
5            reverse(ss.begin(),ss.end());
6            if(s==ss){
7                return true;
8            }
9            return false;
10        }
11    void getAllParts(string s,vector<string>& partition,vector<vector<string>>& ans){
12        if(s.size()==0){
13            ans.push_back(partition);
14            return;
15        }
16        for(int i=0;i<s.size();i++){
17            string part=s.substr(0,i+1);
18            if(isPalindrome(part)){
19                partition.push_back(part);
20                getAllParts(s.substr(i+1),partition,ans);
21                partition.pop_back();
22            }
23        }
24    }
25    vector<vector<string>> partition(string s) {
26        vector<string> partition;
27        vector<vector<string>> ans;
28        
29        getAllParts(s,partition,ans);
30        return ans;
31    }
32};