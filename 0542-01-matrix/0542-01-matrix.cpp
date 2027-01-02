class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(mat[i][j] == 0) {
                    vis[i][j] = 1;
                    q.push({{i,j},0});
                }
            }
        }

        int delRow[] = {0,0,-1,1};
        int delCol[] = {1,-1,0,0};
        vector<vector<int>> ans(n, vector<int>(m,0));

        while(!q.empty()) {
            int row = q.front().first.first;
            int col = q.front().first.second;
            int level = q.front().second;
            q.pop();
            ans[row][col] = level;

            for(int i=0;i<4;i++) {
                int nrow = row + delRow[i];
                int ncol = col + delCol[i];
                if(nrow >=0 && ncol >= 0 && nrow < n && ncol < m && !vis[nrow][ncol]) {
                    q.push({{nrow, ncol}, level+1});
                    vis[nrow][ncol] = 1;
                }
            }
        }
        return ans;
    }
};