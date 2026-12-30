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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* a = l1;
        ListNode* b = l2;
        ListNode* prev = NULL;
        int x = 0;
        int carry = 0;
        while(a && b){

            x = a->val + b->val + carry;
            a->val = x%10;
            prev=a;
            carry = x/10;
            a=a->next;
            b=b->next;
        }
        while(a){
            x = a->val + carry;
            a->val = x%10;
            prev = a;
            carry = x/10;
            a=a->next;
        }
        while(b){
            x = b->val + carry;
            b->val= x%10;
            prev->next=b;
            prev = b;
            carry = x/10;
            b=b->next;
        }
        if(carry>0){
            ListNode* n = new ListNode(carry);
            prev->next = n;
        }
        return l1;
    }
};