class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& vis, int color, int startColor) {
        int n = grid.size();
        int m = grid[0].size();

        if(row < 0 || row >= n || col < 0 || col >= m || vis[row][col] || grid[row][col] != startColor) {
            return;
        }

        vis[row][col] = 1;
        grid[row][col] = color;

        dfs(row-1, col, grid, vis, color, startColor);
        dfs(row, col+1, grid, vis, color, startColor);
        dfs(row+1, col, grid, vis, color, startColor);
        dfs(row, col-1, grid, vis, color, startColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        if(image[sr][sc] == color) return image;
        vector<vector<int>> vis(n, vector<int>(m,0));
        int startColor = image[sr][sc];
        dfs(sr, sc, image, vis, color, startColor);

        return image;
    }
};