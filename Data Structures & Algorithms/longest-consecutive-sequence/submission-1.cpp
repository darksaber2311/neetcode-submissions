class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>hashSet; // not hashMap

        for(int x:nums)
        {
            hashSet.insert(x);
        }
        int mx = 0;
        for(int x:hashSet)
        {
            if(hashSet.find(x-1)==hashSet.end())
            {
                int next = x+1;
                int count = 1;
                while(hashSet.find(next)!=hashSet.end())
                {
                    next++;
                    count++;
                }
                mx = max(mx,count);
            }
        }
        return mx;
        
    }
};
