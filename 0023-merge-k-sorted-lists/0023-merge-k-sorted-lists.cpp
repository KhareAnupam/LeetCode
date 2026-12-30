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
typedef pair<int,ListNode*>pil;
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        if(n==0) return NULL;
        
        for(int i=0;i<n;i++){
            if(lists[i]!=NULL) break;
            if(i==n-1) return NULL;
        }
        priority_queue< pil,vector<pil>,greater<pil> > pq;
        for(auto l:lists){
            ListNode* tr=l;
            while(tr){
                pq.push({tr->val,tr});
                tr=tr->next;
            }
        }
        ListNode* head = pq.top().second;
        pq.pop();
        ListNode* t = head;
        while(pq.size()>0){
            ListNode* temp = pq.top().second;
            pq.pop();
            t->next=temp;
            t=t->next;
        }
        return head;
    }
};