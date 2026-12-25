class Solution {
public:

    bool isValid(int x, int y, int m,int n)
    {
       
        if(x>=m||x<0 || y>=n || y<0)return false;
        return true;
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>>cells;
        int count = 0;

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(grid[i][j] == '1')
                {
                    cells.push({i,j});
                    grid[i][j] = '0';
                    while(!cells.empty())
                    {
                        auto curr = cells.front();
                        cells.pop();
                        int x = curr.first;
                        int y = curr.second;
                       

                        if(isValid(x-1,y,m,n) && grid[x-1][y] == '1')
                        {
                            cells.push({x-1,y});
                            grid[x-1][y] = '0';
                        }
                        if(isValid(x+1,y,m,n) && grid[x+1][y] == '1')
                        {
                            cells.push({x+1,y});
                            grid[x+1][y] = '0';
                        }
                        if(isValid(x,y-1,m,n) && grid[x][y-1] == '1')
                        {
                            cells.push({x,y-1});
                            grid[x][y-1] = '0';
                        }
                        if(isValid(x,y+1,m,n) && grid[x][y+1] == '1')
                        {
                            cells.push({x,y+1});
                            grid[x][y+1] = '0';
                        }
                    }
                    count++;
                }
            }
        }
        return count;
    }
};
