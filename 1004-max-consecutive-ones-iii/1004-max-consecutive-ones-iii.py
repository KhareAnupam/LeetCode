class Solution:
    def longestOnes(self, nums: list[int], k: int) -> int:
        lo=0
        hi=0
        l=len(nums)
        count=0
        while hi<l:
            if nums[hi] == 1:
                hi+=1
                count = max(count, hi-lo)
            elif nums[hi]==0:
                if k>0:
                    k-=1
                    hi+=1
                    count = max(count, hi-lo)
                else:
                    while lo<l and nums[lo]==1:
                        lo+=1
                    lo+=1
                    k+=1
        return count