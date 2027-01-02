class Solution {
public:
    // For every edge to connect to each nodes of different sets - the adjacent nodes need to be divided into different set 
    // In simple terms - A vertex 0 belonging to Set A will have its adjacent node (lets say 1 and 2) to be in Set B and so on.
    // If there is a odd cycle in graph , one of pairs of adjacent nodes will be arriving in same set making them Non - bipartite

    bool bipartite(int node, vector<vector<int>>& graph, vector<int>& sett) {
        queue<int> q;
        q.push(node);
        sett[node] = 0;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            for(auto it: graph[node]) {
                if(sett[it] == -1) {
                    sett[it] = !sett[node];
                    q.push(it);
                } else if(sett[it] == sett[node]) {
                    return false;
                }
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> sett(n , -1);
        for(int i=0;i<n;i++) {
            if(sett[i] == -1) {
                if(bipartite(i, graph, sett) == false) return false;
            }
        }

        return true;
    }
};