class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        hashSet = set()
        for x in nums:
            hashSet.add(x)
        mx = 0

        for x in hashSet:
            if(x-1 not in hashSet):
                next = x+1
                count = 1
                while(next in hashSet):
                    next+=1
                    count+=1
                mx = max(mx,count)


        return mx                
        