class Solution:
    def sortColors(self, nums: list[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        zero=0
        one=0
        two=0
        n=len(nums)
        for i in range(0,n):
            if nums[i]==0:
                zero+=1
            elif nums[i]==1:
                one+=1
            else:
                two+=1
        ind=0
        while zero>0:
            nums[ind]=0
            ind+=1
            zero-=1
        while one>0:
            nums[ind]=1
            ind+=1
            one-=1
        while two>0:
            nums[ind]=2
            ind+=1
            two-=1
        

        