class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int max_h  = 0;
        for(int x:height)
        {
            max_h = max(max_h,x);
        }
        int p = 0;
        int q = n-1;

        int water = max_h*n;
        bool sw = false;
        int prev_max = 0;
        while((sw && p<q) || (!sw && p<=q))
        {

            if(!sw)
            {
                prev_max = max(prev_max,height[p]);
                if(height[p]<=prev_max)
                {
                    water-=(max_h-prev_max);
                    water-=height[p];
                }
                if(height[p] == max_h)
                {
                    sw = true;
                    prev_max = 0;
                }
                else p++; 
            }
            else 
            {
                prev_max = max(prev_max,height[q]);
                if(height[q] <= prev_max)
                {
                    water-=(max_h-prev_max);
                    water-=height[q];
                }
                q--;
            }


        }
        return water;
    }
};
