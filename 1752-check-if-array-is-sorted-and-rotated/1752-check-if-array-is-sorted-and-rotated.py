class Solution:
    def check(self, nums: list[int]) -> bool:
        n=len(nums)
        count=0
        for i in range(n):
            if nums[(i+1)%n]<nums[i]:
                count+=1
        return count<=1