class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>forward(n,1);
        //vector<int>backward(n,1);
        int product = 1;
        for(int i = 0;i<n;i++)
        {
            forward[i] = product;
            product*=nums[i];
        }
        product = 1;
        for(int i=n-1;i>=0;i--)
        {
            forward[i] *= product;
            product*=nums[i];
        }
        return forward;
    }
};
