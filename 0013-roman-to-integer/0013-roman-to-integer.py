class Solution(object):
    def romanToInt(self, s):
        """
        :type s: str
        :rtype: int
        """
        dic = {
            'I' : 1,
            'V' : 5,
            'X' : 10,
            'L' : 50,
            'C' : 100,
            'D' : 500,
            'M' : 1000,
        }
        count=0
        n = len(s)
        i=0
        while i < n:
            ch = s[i]
            if (i+1) >=n:
                count += dic[ch] 
                return count
            ch2 = s[i+1]
            if dic[ch] >= dic[ch2]:
                count+= dic[ch]
                i+=1
            # elif dic[ch] == dic[ch2]:
            #     y = dic[ch] + dic[ch2]
            #     count += y
            #     i+=2
            else:
                x = dic[ch2] - dic[ch]
                count+=x
                i+=2
        return count        