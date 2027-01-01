class Solution {
public:

    vector<int> eventualSafeNodes(vector<vector<int>>& graphMain) {
        int n = graphMain.size();
        vector<int> inDegree(n,0);

        vector<vector<int>> graph(n);

        for(int i=0;i<n;i++) {
            for(auto it: graphMain[i]) {
                graph[it].push_back(i);
                inDegree[i]++;
            }
        }

        queue<int> q;

        for(int i=0;i<n;i++) {
            if(inDegree[i] == 0 ) {
                q.push(i);
            }
        }
        vector<int> safeNodes;

        while(!q.empty()) {
            int node = q.front();
            q.pop();
            safeNodes.push_back(node);

            for(auto it: graph[node]) {
                inDegree[it]--;
                if(inDegree[it] == 0) q.push(it);
            }
        }

        sort(safeNodes.begin(), safeNodes.end());
        return safeNodes;
    }
};