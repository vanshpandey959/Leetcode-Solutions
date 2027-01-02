class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& vis, vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        if(row < 0 || col < 0 || row >= n || col >= m || vis[row][col] || board[row][col] == 'X') {
            return;
        }

        vis[row][col] = 1;

        dfs(row, col-1, vis, board);
        dfs(row, col+1, vis, board);
        dfs(row-1, col, vis, board);
        dfs(row+1, col, vis, board);
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int i=0;i<m;i++) {
            if(!vis[0][i] && board[0][i] == 'O') {
                dfs(0,i,vis,board);
            }
            if(!vis[n-1][i] && board[n-1][i] == 'O') {
                dfs(n-1,i,vis,board);
            }
        }

        for(int i=0;i<n;i++) {
            if(!vis[i][0] && board[i][0] == 'O') {
                dfs(i,0,vis,board);
            }
            if(!vis[i][m-1] && board[i][m-1] == 'O') {
                dfs(i,m-1,vis,board);
            }
        }

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!vis[i][j] && board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }
    }
};