class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        n=len(nums)
        ind=int(1)
        for i in range(1,n):
            if nums[i]==nums[i-1]:
                continue
            else:
                nums[ind]=nums[i]
                ind+=1
        return ind