/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp = head;
        Node* Dummy = new Node(10);
        Node* tempD = Dummy;
        while(temp){
            Node* c = new Node(temp->val);
            tempD->next = c;
            temp=temp->next;
            tempD=tempD->next;
        }
        Node* head2 = Dummy->next;

        tempD = new Node(100);
    
        Node* a = head;
        Node* b = head2;
        while(b){
            tempD->next=a;
            a=a->next;
            tempD=tempD->next;
            tempD->next=b;
            b=b->next;
            tempD=tempD->next;
        }
        b=head2;
        a=head;
        while(a){
            if(a->random )b->random = a->random->next;
            a=a->next->next;
            if(a)b=a->next;
        }

        a=head;
        b=head2;
        while(a){
            a->next=a->next->next;
            if(a->next)b->next = b->next->next;
            a=a->next;
            b=b->next;
        }
        return head2;
    }
};