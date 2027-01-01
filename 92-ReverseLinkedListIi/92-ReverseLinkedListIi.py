# Last updated: 1/1/2027, 6:52:50 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def reverseBetween(self, head, left, right):
        """
        :type head: Optional[ListNode]
        :type left: int
        :type right: int
        :rtype: Optional[ListNode]
        """
        if(head == None or left == right):
            return head
        dummy = ListNode(0)
        dummy.next = head
        prev = dummy

        for i in range(left-1):
            prev = prev.next
        current = prev.next
        for j in range(right - left):
            nxt = current.next
            current.next = nxt.next
            nxt.next = prev.next
            prev.next = nxt
        
        return dummy.next