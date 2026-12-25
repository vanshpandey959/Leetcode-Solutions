class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        int n = grid.size();
        int m = grid[0].size();
        vis[row][col] = 1;

            for(int delRow = -1; delRow <= 1; delRow++) {
                for(int delCol = -1; delCol <= 1; delCol++) {
                    if(delRow == delCol || (delRow==-1 && delCol==1) || (delRow==1 && delCol==-1)) continue;
                    int nrow = row + delRow;
                    int ncol = col + delCol;

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                        !vis[nrow][ncol] && grid[nrow][ncol] == '1') {
                            vis[nrow][ncol] = 1;
                            dfs(nrow, ncol, grid, vis);
                        }
                }
            }
            
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int row = 0;row < n; row++) {
            for(int col = 0;col < m; col++) {
                if(!vis[row][col] && grid[row][col]=='1') {
                    cnt++;
                    dfs(row, col, grid, vis);
                }
            }
        }
        return cnt;
    }
};