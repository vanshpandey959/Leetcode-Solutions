class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& grid, int color, int startColor) {
        int n = grid.size();
        int m = grid[0].size();

        if(row < 0 || row >= n || col < 0 || col >= m || grid[row][col] != startColor) {
            return;
        }

        grid[row][col] = color;

        dfs(row, col+1, grid, color, startColor);
        dfs(row-1, col, grid, color, startColor);
        dfs(row+1, col, grid, color, startColor);
        dfs(row, col-1, grid, color, startColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        if(image[sr][sc] == color) return image;

        int startColor = image[sr][sc];
        dfs(sr, sc, image, color, startColor);

        return image;
    }
};