class Solution {
public:
    void bfs(int row, int col, vector<vector<int>>& image, vector<vector<int>>& vis, int color, int startColor) {
        int n = image.size();
        int m = image[0].size();
        vis[row][col] = 1;
        image[row][col] = color;

        queue<pair<int, int>> q;
        q.push({row, col});

        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int delRow = -1; delRow <= 1; delRow++) {
                for(int delCol = -1; delCol <= 1; delCol++) {
                    if(delRow == delCol || (delRow==-1 && delCol==1) || (delRow==1 && delCol==-1)) continue;
                    int nrow = row + delRow;
                    int ncol = col + delCol;

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                        !vis[nrow][ncol] && image[nrow][ncol] == startColor) {
                            vis[nrow][ncol] = 1;
                            image[nrow][ncol] = color;
                            q.push({nrow, ncol});
                        }
                }
            }
        }
            
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        if(image[sr][sc] == color) return image;
        vector<vector<int>> vis(n, vector<int>(m,0));
        int startColor = image[sr][sc];
        bfs(sr, sc, image, vis, color, startColor);

        return image;
    }
};