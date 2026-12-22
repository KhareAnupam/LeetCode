class Solution:
    def totalFruit(self, fruits: list[int]) -> int:
        lo=0
        hi=0
        size = len(fruits)
        first = fruits[0]
        second = -1
        count=0
        maxC = 0
        while hi<size:
            if fruits[hi] == first:
                count+=1
                hi+=1
            elif fruits[hi] != first and second == -1:
                second = fruits[hi]
                count+=1
                hi+=1
            elif fruits[hi] == second:
                count+=1
                hi+=1
            else:
                maxC = max(count,maxC)
                lo=hi-1
                count2=0
                if fruits[lo] == second:
                    while fruits[lo] == second:
                        count2 +=1
                        lo-=1
                else:
                    while fruits[lo]==first:
                        count2+=1
                        lo-=1
                first = fruits[hi-1]
                second = fruits[hi]
                count = count2
        maxC = max(count,maxC)
        return maxC

