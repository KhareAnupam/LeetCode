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
        if(head==NULL) return head;
        Node* temp = head;
        Node* temp2=NULL;
        while(temp){
            if(temp->child){
                temp2= temp->next;
                temp->next = flatten(temp->child);
                temp->next->prev=temp;
                temp->child=NULL;
                while(temp->next){
                    temp=temp->next;
                }
                temp->next=temp2;
                if(temp2)temp2->prev = temp;   
            }
            temp=temp->next;
        }

        
        return head;
    }
};