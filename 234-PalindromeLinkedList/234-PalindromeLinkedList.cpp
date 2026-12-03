// Last updated: 12/4/2026, 12:19:38 AM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    bool isPalindrome(ListNode* head) {
14        if(head==NULL|| head->next==NULL){
15            return true;
16        }
17        ListNode* slow=head;
18        ListNode* fast=head;
19        //find middle element
20        while(fast!=NULL && fast->next!=NULL){
21            slow=slow->next;
22            fast=fast->next->next;
23        }
24        ListNode* prev = NULL;
25        ListNode* curr = slow;
26
27        while(curr != NULL)//reverse second half
28        {
29            ListNode* nextNode = curr->next;
30            curr->next = prev;
31            prev = curr;
32            curr = nextNode;
33        }
34
35        ListNode* first=head;
36        ListNode* second=prev;
37
38        while(second != NULL)
39        {
40            if(first->val != second->val)
41                return false;
42
43            first = first->next;
44            second = second->next;
45        }
46
47        return true;
48    }
49};