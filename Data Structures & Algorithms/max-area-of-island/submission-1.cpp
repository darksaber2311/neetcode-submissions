class Solution {
public:
    int m = 0;
    int n = 0;
    bool isValid(int x, int y)
    {
        if(x>=m||x<0||y>=n||y<0)return false;
        return true;
    }
    int dfs(int x,int y,vector<vector<int>>& grid)
    {
        if(!isValid(x,y) || grid[x][y] == 0 )return 0;
        grid[x][y] = 0;
        
        return 1 + dfs(x-1,y,grid) + dfs(x+1,y,grid) + dfs(x,y-1,grid) + dfs(x,y+1,grid);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int mx_Area = 0;
        m = grid.size();
        n = grid[0].size();

        for(int i = 0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    int area = dfs(i,j,grid);
                    mx_Area = max(mx_Area,area);
                }
            }
        }
        return mx_Area;

    }
};
