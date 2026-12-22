class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        map = {}
        for i in range(0,len(nums)):
            x = target-nums[i]
            if x in map:
                return [map[x],i]
            else:
                map[nums[i]] = i