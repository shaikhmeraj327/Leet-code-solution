class Solution:
    def majorityElement(self, nums: list[int]) -> int:
        ele=-1
        n=len(nums)
        count=0
        for i in range(0,n):
            if ele==nums[i]:
                count+=1
            elif count==0:
                ele=nums[i]
                count=1
            else:
                count-=1
        return ele