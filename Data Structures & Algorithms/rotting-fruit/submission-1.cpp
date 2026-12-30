class Solution {
public:
    int m = 0;
    int n = 0;
    
    bool isValid(int x, int y)
    {
        return x<m && x>=0 && y<n && y>=0;
    }
   /* void dfs(int x, int y, vector<vector<int>> &grid)
    {
        if(grid[x][y] == 0 || grid[x][y] == 2)return;

    }*/
    int orangesRotting(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        bool found;
        int count = 0;
        queue<pair<int,int>>cells;

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(grid[i][j] == 2)
                {
                    cells.push({i,j});
                }
            }
        }

        while(!cells.empty())
        {
            found = false;
            int size = cells.size();
            for(int i = 0;i<size;i++)
            {
                auto curr = cells.front();
                cells.pop();
                int x = curr.first;
                int y = curr.second;

                if(isValid(x-1,y) && grid[x-1][y] == 1)
                {
                grid[x-1][y] = 2;
                found = true;
                cells.push({x-1,y});
                }

                if(isValid(x+1,y) && grid[x+1][y] == 1)
                {
                grid[x+1][y] = 2;
                found = true;
                cells.push({x+1,y});
                }
                if(isValid(x,y-1) && grid[x][y-1] == 1)
                {
                grid[x][y-1] = 2;
                found = true;
                cells.push({x,y-1});
                }
                if(isValid(x,y+1) && grid[x][y+1] == 1)
                {
                grid[x][y+1] = 2;
                found = true;
                cells.push({x,y+1});
                }
            }
            
            if(found)count+=1;
        }

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(grid[i][j] == 1)
                {
                    return -1;
                }
            }
        }
        return count;
    }
};
