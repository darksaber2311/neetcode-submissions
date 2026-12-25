class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //sort(nums.begin(),nums.end());
        int n = nums.size();
        unordered_map<int,pair<int,int>>mp;
        for(int i = 0;i<n;i++)
        {
            int complementary = target-nums[i];
            mp[nums[i]] = {complementary,i};
        }
        for(int i = 0;i<n;i++)
        {
            int comp = target - nums[i];
            if(mp.find(comp)!=mp.end() && i!=mp[comp].second) 
            {
                return {i,mp[comp].second};
            }
            

        }
        return {};
    }
};
