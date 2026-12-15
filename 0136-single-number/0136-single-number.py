class Solution:
    def singleNumber(self, nums: list[int]) -> int:
        n=len(nums)
        res=0
        for i in range(0,n):
            res=res^nums[i]
        return res