class Solution(object):
    def maxSubArray(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        currMax=0
        maxSum=-1e9
        n=len(nums)
        for i in range(0,n):
            currMax=max(currMax+nums[i],nums[i])
            maxSum=max(maxSum,currMax)
        return maxSum
        