class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //int res_size = k;
        int n = nums.size();
        
        vector<int>res;
        //vector<int>arr;
        unordered_map<int,int>mp;
        vector<vector<int>>val(n+1);
        for(int x:nums)
        {
            mp[x]++;
        }
        for(auto i:mp)
        {
            val[i.second].push_back(i.first);
        }
        int i = nums.size();
        while(k>0 && i>0)
        {
            if(!val[i].empty())
            {
                for(int x:val[i])
                {
                    if(k<=0)return res;
                    res.push_back(x);
                    k--;
                    
                }
            }
            i--;
        }

        return res;
    }
};
