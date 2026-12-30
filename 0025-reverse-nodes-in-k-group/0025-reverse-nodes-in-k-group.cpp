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
    ListNode* reverseList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* newHead = reverseList(head->next); 
        head->next->next = head;;
        head->next = NULL;
        return newHead;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* a = head;
        ListNode* b = head;
        ListNode* c = head;
        ListNode* newNode = new ListNode(100);
        ListNode* nh=newNode;
        int x=1;
        bool flag = false;
        while(b){
            while(x<k){
                if(b->next==NULL){
                    flag = true;
                    nh->next=c;
                    break;
                }
                b=b->next;
                x++;
            }
            x=1;
            if(flag==true) break;
            c=b->next;
            b->next=NULL;
            ListNode* newH = reverseList(a);
            nh->next=newH;
            nh=a;
            nh->next = c;
            a=c;
            b=c;

        }
        return newNode->next;
    }
};