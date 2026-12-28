// Last updated: 12/28/2026, 7:10:20 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<vector<int>> levelOrder(TreeNode* root) {
15        vector<vector<int>>ans;
16        if(root==NULL)
17            return ans;
18
19        queue<TreeNode*> q;
20        q.push(root);
21
22        while(!q.empty()){
23            int size=q.size();
24            vector<int>level;
25
26            for(int i=0;i<size;i++){
27                TreeNode* node=q.front();
28                q.pop();
29
30                level.push_back(node->val);
31
32                if(node->left!=NULL){
33                    q.push(node->left);
34
35                }
36                if(node->right!=NULL){
37                    q.push(node->right);
38                }
39
40            }
41            ans.push_back(level);
42            
43        }
44        return ans;
45
46    }
47};