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
        ListNode* temp = head;
        ListNode* temp2 = head;
        while(temp!=NULL && temp2!=NULL){

            if( temp->next!=NULL && temp->val == temp->next->val){
                while(temp2->next!=NULL && temp2->val==temp2->next->val){
                    temp2=temp2->next;
                }
                temp->next = temp2->next;
                temp=temp2;
            }
            temp=temp->next;
            temp2=temp2->next;
            
        }
        return head;
    }
};