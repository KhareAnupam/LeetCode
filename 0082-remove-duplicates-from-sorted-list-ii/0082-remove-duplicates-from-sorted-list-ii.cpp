/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp = new ListNode (100);
        ListNode* a=temp;
        ListNode* b = head;
        ListNode* c = head;
        
        while(c && b){
            // b=b->next;
            c=b->next;;
            while(c && c->val==b->val){
                while(c && c->val==b->val) {
                    b=b->next;
                    c=c->next;
                }
                b=b->next;
                if(b!=NULL )c=b->next;
            }
            a->next = b;
            a=b;
            if(b!=NULL) b=b->next;
            // b=c;
            // c=c->next;
        }
        return temp->next;
    }
};