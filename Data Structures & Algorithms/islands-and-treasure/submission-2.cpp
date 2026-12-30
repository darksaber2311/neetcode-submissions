class Solution {
public:
    int m = 0;
    int n = 0;
    bool isValid(int x, int y)
    {
        return (x<m && x>=0 && y<n && y>=0); 
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<pair<int,int>,int>> cells;

        m = grid.size();
        n = grid[0].size();

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(grid[i][j] == 0)
                {
                    cells.push({{i,j},0});
                }
            }
        }
        while(!cells.empty())
        {
            auto curr = cells.front();
            cells.pop();
            int x = curr.first.first;
            int y = curr.first.second;

            int dist = curr.second;
            //grid[x][y] = dist;
            if(isValid(x-1,y) && grid[x-1][y]==INT_MAX)
            {
                grid[x-1][y] = dist+1;
                cells.push({{x-1,y},dist+1});
            }
            if(isValid(x+1,y) && grid[x+1][y]==INT_MAX)
            {
                grid[x+1][y] = dist+1;
                cells.push({{x+1,y},dist+1});
            }
            if(isValid(x,y-1) && grid[x][y-1]==INT_MAX)
            {
                grid[x][y-1] = dist+1;
                cells.push({{x,y-1},dist+1});
            }
            if(isValid(x,y+1) && grid[x][y+1]==INT_MAX)
            {
                grid[x][y+1] = dist+1;
                cells.push({{x,y+1},dist+1});
            }

            
        }
    }
};
