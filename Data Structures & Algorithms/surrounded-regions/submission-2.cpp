class Solution {
public:
    int m = 0;
    int n = 0;
    vector<vector<bool>>vis;
    bool isValid(int x,int y)
    {
        return (x<m && x>=0 && y>=0 && y<n);
    }
    bool isEdge(int x,int y)
    {
        return (x == 0 || y == n-1 || y == 0 || x == m-1);
    }
    bool dfs(int x,int y,vector<vector<char>>& board)
    {
        bool escape = isEdge(x,y);
        if(isValid(x-1,y) && board[x-1][y] == 'O' && !vis[x-1][y])
        {
            vis[x-1][y] = true;
            escape |= dfs(x-1,y,board);
            
        }
        if(isValid(x+1,y) && board[x+1][y] == 'O' && !vis[x+1][y])
        {
            vis[x+1][y] = true;
             escape |= dfs(x+1,y,board);
            
        }
        if(isValid(x,y-1) && board[x][y-1] == 'O' && !vis[x][y-1])
        {
            vis[x][y-1] = true;
             escape |= dfs(x,y-1,board);
            
        }
        if(isValid(x,y+1) && board[x][y+1] == 'O' && !vis[x][y+1])
        {
            vis[x][y+1] = true;
             escape |= dfs(x,y+1,board);
            
        }
        


        return escape;
    }

    void capture_dfs(int x,int y, vector<vector<char>>&board)
    {
        board[x][y] = 'X';
        if(isValid(x-1,y) && board[x-1][y] == 'O')
        {
           // board[x-1][y] = 'X';
            capture_dfs(x-1,y,board);
            
        }
        if(isValid(x+1,y) && board[x+1][y] == 'O')
        {
            //vis[x+1][y] = true;
            capture_dfs(x+1,y,board);
            
        }
        if(isValid(x,y-1) && board[x][y-1] == 'O')
        {
            //vis[x][y-1] = true;
            capture_dfs(x,y-1,board);
            
        }
        if(isValid(x,y+1) && board[x][y+1] == 'O')
        {
            //vis[x][y+1] = true;
            capture_dfs(x,y+1,board);
            
        }
        
    }
    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();
        vis.resize(m);
        for(int i = 0;i<m;i++)
        {
            vis[i].resize(n,false);
        }

        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<n;j++)
            {
                if(board[i][j] == 'O' && !vis[i][j])
                {
                    vis[i][j] = true;
                    if(!dfs(i,j,board))
                    {
                        capture_dfs(i,j,board);
                    }
                }
            }
        }

    }
};
