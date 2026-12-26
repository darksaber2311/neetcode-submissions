class Solution {
public:
    int maxArea(vector<int>& heights) {
        int p = 0;
        int n = heights.size();
        int q = n-1;

        int mx = INT_MIN;

        while(p<q)
        {
            int min_height = min(heights[p],heights[q]);
            mx = max(mx,min_height*(q-p));
            if(heights[p]<=heights[q])
            {
                p++;
            }
            else
            {
                q--;
            }
        }
        return mx;

    }
};
