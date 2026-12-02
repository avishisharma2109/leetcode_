// Last updated: 12/2/2026, 9:01:30 PM
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        if(head==NULL)
            return head;

        Node* curr=head;
        while (curr!=NULL){
            if(curr->child!=NULL){
                //flatten childnodes
                Node* next=curr->next;
                curr->next=flatten(curr->child);

                curr->next->prev=curr;
                curr->child=NULL;

                //find tail
                while(curr->next!=NULL){
                    curr=curr->next;
                }

                //assign nail with next 
                if(next!=NULL){
                    curr->next=next;
                    next->prev=curr;
                }
            }
            curr=curr->next;
            
        }
        return head;
    }

    
};