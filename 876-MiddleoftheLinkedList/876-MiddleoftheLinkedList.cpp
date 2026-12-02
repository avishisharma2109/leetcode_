// Last updated: 12/2/2026, 8:31:59 PM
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
13    ListNode* middleNode(ListNode* head) {
14         // Initialize two pointers
15        ListNode* slow = head;
16        ListNode* fast = head;
17
18        // Move slow by 1 step and fast by 2 steps
19        while (fast != NULL && fast->next != NULL) {
20
21            slow = slow->next;
22            fast = fast->next->next;
23        }
24
25        // Slow will be at the middle node
26        return slow;
27    }
28};