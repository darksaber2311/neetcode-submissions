class Solution {
public:
    bool isValid(int x, int y, int m,int n)
    {
       
        if(x>=m||x<0 || y>=n || y<0)return false;
        return true;
    }
    void dfs(int x, int y, vector<vector<char>>&grid,int m, int n)
    {
        if(!isValid(x,y,m,n))return;
        if(grid[x][y] == '0')return;

        grid[x][y] = '0';
        dfs(x-1,y,grid,m,n); // up
        dfs(x+1,y,grid,m,n); // down
        dfs(x,y-1,grid,m,n); // left
        dfs(x,y+1,grid,m,n); // right

    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(grid[i][j] == '1')
                {
                    dfs(i,j,grid,m,n);
                    count++;
                }
            }
        }
        return count;
    }
};
