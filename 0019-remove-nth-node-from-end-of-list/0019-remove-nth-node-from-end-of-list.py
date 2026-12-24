# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):

    def reverseList(self, head):
        """
        :type head: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        if head == None or head.next==None:
            return head
        cur = head
        curnext = cur.next
        curnext2 = curnext.next
        while curnext2 != None:
            curnext.next = cur
            cur=curnext
            curnext = curnext2
            curnext2 = curnext2.next
        curnext.next=cur
        head.next=None
        return curnext
        



    def removeNthFromEnd(self, head, n):
        """
        :type head: Optional[ListNode]
        :type n: int
        :rtype: Optional[ListNode]
        """
        if head.next==None and n==1:
            return None
        head = self.reverseList(head)
        # cur = head.next
        # prev=head
        cur =  head
        prev=None
        i=1
        while i<n:
            prev=cur
            cur=cur.next
            i+=1
        if n==1:
            cur2=head.next
            head.next = None
            head=cur2
            head = self.reverseList(head)
            return head
        prev.next = cur.next
        cur.next=None

        head = self.reverseList(head)
        return head

        