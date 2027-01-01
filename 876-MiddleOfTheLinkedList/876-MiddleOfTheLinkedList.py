# Last updated: 1/1/2027, 6:44:21 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def middleNode(self, head):
        """
        :type head: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        if(head.next == None):
            return head
        elif(head.next.next == None):
            return head.next
        
        slow = head
        fast = head
        while((fast.next != None) and (fast.next.next!=None)):
            slow = slow.next
            fast = fast.next.next
        if(fast.next == None):
            return slow
        return slow.next