class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n  = numbers.size();
        int p = 0;
        int q = n-1;

        while(p<q)
        {
            int sum = numbers[p] + numbers[q];
            if(sum<target)
            {
                p++;
            }
            else if(sum>target)q--;
            else return {p+1,q+1};
        }
        return {};
    }
};
