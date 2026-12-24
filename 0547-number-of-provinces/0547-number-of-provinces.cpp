class Solution {
public:
    void bfs(int node, vector<vector<int>>& adjLs, vector<int>& vis) {
        vis[node] = 1;
        queue<int> q;
        q.push(node);

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            for(auto it: adjLs[u]) {
                if(!vis[it]) {
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<vector<int>> adjLs(n);

        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(i != j && isConnected[i][j] == 1) {
                    adjLs[i].push_back(j);
                }
            }
        }


        vector<int> vis(n);
        int cnt = 0;

        for(int i=0;i<n;i++) {
            if(!vis[i]) {
                cnt++;
                bfs(i, adjLs, vis);
            }
        }

        return cnt;
    }
};