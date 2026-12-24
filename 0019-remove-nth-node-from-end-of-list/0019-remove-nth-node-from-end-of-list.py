# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeNthFromEnd(self, head, n):
        """
        :type head: Optional[ListNode]
        :type n: int
        :rtype: Optional[ListNode]
        """
        if head.next==None and n==1:
            return None
        a = head
        b=head
        i=0
        while i<n:
            b=b.next
            i+=1
        
        # if b==None:
        #     return head
        if(b==None):
            return head.next
        while b.next!=None:
            a=a.next
            b=b.next
        a.next=a.next.next
        return head
