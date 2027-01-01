class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        mp = {}

        for x in nums:
            mp[x] = mp.get(x,0)+1
            if(mp[x]>1):
                return True

        return False