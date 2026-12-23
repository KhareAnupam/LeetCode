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
        