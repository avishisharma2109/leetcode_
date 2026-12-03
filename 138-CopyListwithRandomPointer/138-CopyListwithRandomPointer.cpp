// Last updated: 12/4/2026, 12:20:06 AM
1/*
2// Definition for a Node.
3class Node {
4public:
5    int val;
6    Node* next;
7    Node* random;
8    
9    Node(int _val) {
10        val = _val;
11        next = NULL;
12        random = NULL;
13    }
14};
15*/
16
17class Solution {
18public:
19    Node* copyRandomList(Node* head) {
20        if(head==NULL){
21            return NULL;
22        }
23        unordered_map<Node*,Node*> m;
24        Node* newHead=new Node(head->val);
25        Node* oldTemp=head->next;
26        Node* newTemp=newHead;
27        m[head]=newHead;
28
29        while(oldTemp!=NULL){
30            Node* copyNode=new Node(oldTemp->val);
31            m[oldTemp]=copyNode;
32            newTemp->next=copyNode;
33            oldTemp=oldTemp->next;
34            newTemp=newTemp->next;
35        }
36        oldTemp=head;
37        newTemp=newHead;
38        while(oldTemp!=NULL){
39            newTemp->random=m[oldTemp->random];
40            oldTemp=oldTemp->next;
41            newTemp=newTemp->next;
42        }
43        return newHead;
44
45        
46    }
47};