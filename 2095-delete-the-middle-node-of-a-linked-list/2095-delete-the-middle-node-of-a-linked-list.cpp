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
    ListNode* deleteMiddle(ListNode* head) {
        int n=0;
        ListNode* temp = head;
        while(temp!=NULL){
            temp=temp->next;
            n++;
        }
        if(n==2){
            head->next = NULL;
            return head;
        }
        if(n==1){
            head = NULL;
            return head;
        }
        int x = n/2;
        temp = head;
        ListNode* temp2 = head->next;
        for(int i=1;i<x;i++){
            temp=temp->next;
            temp2=temp2->next;
        } 
        temp->next = temp2->next;
        temp2->next = NULL;
        return head;
    }
};