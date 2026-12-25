class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        int n = grid.size();
        int m = grid[0].size();

        if(row < 0 || row >= n || col < 0 || col >= m || vis[row][col] || grid[row][col] != '1') {
            return;
        }

        vis[row][col] = 1;

        dfs(row-1, col, grid, vis);
        dfs(row, col+1, grid, vis);
        dfs(row+1, col, grid, vis);
        dfs(row, col-1, grid, vis);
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