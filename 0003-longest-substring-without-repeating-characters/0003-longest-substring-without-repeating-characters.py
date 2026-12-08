class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        s=list(s)
        t=set()
        maxi=0
        left=0
        for i in range (len(s)):
            while s[i] in t:
                maxi = max(len(t),maxi)
                # t.clear()
                t.remove(s[left])
                left+=1
                # t.add(s[i])
            # t.add(s[i])
            if s[i] not in t:
                t.add(s[i])
        maxi = max(len(t),maxi)
        return maxi