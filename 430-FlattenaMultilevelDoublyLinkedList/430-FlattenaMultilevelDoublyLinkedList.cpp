// Last updated: 12/2/2026, 8:59:26 PM
1/*
2// Definition for a Node.
3class Node {
4public:
5    int val;
6    Node* prev;
7    Node* next;
8    Node* child;
9};
10*/
11
12class Solution {
13public:
14    Node* flatten(Node* head) {
15        if(head==NULL)
16            return head;
17
18        Node* curr=head;
19        while (curr!=NULL){
20            if(curr->child!=NULL){
21                //flatten childnodes
22                Node* next=curr->next;
23                curr->next=flatten(curr->child);
24
25                curr->next->prev=curr;
26                curr->child=NULL;
27
28                //find tail
29                while(curr->next!=NULL){
30                    curr=curr->next;
31                }
32
33                //assign nail with next 
34                if(next!=NULL){
35                    curr->next=next;
36                    next->prev=curr;
37                }
38            }
39            curr=curr->next;
40            
41        }
42        return head;
43    }
44
45    
46};