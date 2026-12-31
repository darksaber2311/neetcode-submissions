class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

  // ----- CHECK ROWS --------------          
        for(int i = 0;i<m;i++)
        {
            unordered_map<char,int>rows;
            for(int j = 0;j<n;j++)
            {
                if(board[i][j] != '.')rows[board[i][j]]++;
                if(rows[board[i][j]] > 1)return false;
            }
        }
    
// --- CHECK COLUMNS ------------------
        for(int i = 0; i<n; i++)
        {
            unordered_map<char,int>cols;
            for(int j = 0;j<m;j++)
            {
                if(board[j][i] != '.')cols[board[j][i]]++;
                if(cols[board[j][i]] > 1)return false;
            }
        }

// -----------CHECK BOXES --------------------
        for(int box_no = 0;box_no< m; box_no++)
        {
            unordered_map<char,int>box;
            int start_row = 3*(box_no/3);
            int start_col = (box_no%3)*3;
            for(int row = start_row; row < start_row+3;row++)
            {
                for(int col = start_col; col < start_col+3; col++)
                {

                    if(board[row][col] != '.')box[board[row][col]]++;
                    if(box[board[row][col]] > 1) return false;
                }
            }
        }
        return true;
    }    
};
