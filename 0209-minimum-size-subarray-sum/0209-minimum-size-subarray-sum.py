class Solution:
    def minSubArrayLen(self, target: int, nums: list[int]) -> int:
        lo=0
        hi=0
        sums=0
        mini=len(nums)
        while lo<len(nums) or hi<len(nums):
            if sums<target:
                if(hi >= len(nums)):
                    break
                sums+=nums[hi]
                hi+=1
            elif sums > target:
                mini = min(mini, (hi-lo))
                sums-=nums[lo]
                lo+=1
            else:
                mini = min(mini, (hi-lo))
                sums-= nums[lo]
                lo+=1
        if(mini == len(nums) and target > sum(nums)):
            return 0
        return mini