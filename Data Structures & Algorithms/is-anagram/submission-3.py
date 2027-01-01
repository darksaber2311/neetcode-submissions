class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if(len(s)!=len(t)):return False
        mp = {}
        for x in s:
            mp[x] = mp.get(x,0)+1

        for y in t:
            mp[y] = mp.get(y,0)-1    

        for value in mp.values():
            if(value!=0):return False

        return True        