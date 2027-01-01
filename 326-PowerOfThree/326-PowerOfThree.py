# Last updated: 1/1/2027, 6:48:10 PM
class Solution(object):
    def isPowerOfThree(self, n):
        """
        :type n: int
        :rtype: bool
        """
        if n<=0:
            return False
        while(n%3==0):
            n=n/3
        return n==1
        