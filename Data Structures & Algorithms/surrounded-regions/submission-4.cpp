class Solution {
public:
    int m = 0;
    int n = 0; 
    bool isValid(int x,int y)
    {
        return (x<m && x>=0 && y>=0 && y<n);
    }
    bool isEdge(int x,int y)
    {
        return (x == 0 || y == n-1 || y == 0 || x == m-1);
    }
    
    void dfs(int x,int y,vector<vector<char>>& board)
    {
        board[x][y] = 'T';
        if(isValid(x-1,y) && board[x-1][y] == 'O') dfs(x-1,y,board);

        if(isValid(x+1,y) && board[x+1][y] == 'O') dfs(x+1,y,board);

        if(isValid(x,y-1) && board[x][y-1] == 'O') dfs(x,y-1,board);

        if(isValid(x,y+1) && board[x][y+1] == 'O') dfs(x,y+1,board);
    }    

    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        for(int i = 0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(board[i][j] == 'O' && isEdge(i,j))dfs(i,j,board);
            }
        }

        for(int i = 0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(board[i][j] == 'O')board[i][j] = 'X';
                if(board[i][j] == 'T')board[i][j] = 'O';
            }
        }
    }
};
