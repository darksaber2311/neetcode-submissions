class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>res;
        int total_product = 1;
        int count_zeroes = 0;
        int total_product_without_zeroes = 1;
        for(int x:nums)
        {
            if(x!=0)
            {
                total_product_without_zeroes*=x;
            }
            if(x==0)count_zeroes++;
            total_product*=x;
        }
        for(int i = 0;i<n;i++)
        {
            if(nums[i]!=0)
            {
                int num = total_product/nums[i];
                res.push_back(num);
            }
            else
            {
                if(count_zeroes>1)
                {
                    res.push_back(0);
                }
                else res.push_back(total_product_without_zeroes);
                
            }
            
        }
        return res;
    }
};
