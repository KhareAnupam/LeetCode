class Solution:
    def reverseWords(self, s: str) -> str:
        s = list(s)
        l = len(s)
        left = 0
        for i in range(l+1):
            if i==l or s[i]==' ':
                r=i-1
                while left<r:
                    s[left],s[r] = s[r], s[left]
                    left=left+1
                    r=r-1
                left = i+1
        return ''.join(s)       