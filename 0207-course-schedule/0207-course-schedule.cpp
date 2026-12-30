class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        
        for(int i=0;i<pre.size();i++) {
            adj[pre[i][0]].push_back(pre[i][1]);
        }
        
        vector<int> inDegree(n, 0);
        
        for(int i=0;i<n;i++) {
            for(auto it: adj[i]) {
                inDegree[it]++;
            }
        }
        
        queue<int> q;
        
        for(int i=0;i<n;i++) {
            if(inDegree[i] == 0) {
                q.push(i);
            }
        }
        
        int cnt = 0;
        
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            cnt++;
            
            for(auto it: adj[node]) {
                inDegree[it]--;
                if(inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        
        return cnt == n;   
    }
};