class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<int>& visited, vector<int>& dfsVisited, vector<int>& check, int node) {
        visited[node] = 1;
        dfsVisited[node] = 1;
        bool safe = true;

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                if (!dfs(adj, visited, dfsVisited, check, neighbour)) safe = false;
            }
            else if (dfsVisited[neighbour]) {
                safe = false;
            }
        }
        
        if (safe) {
            check[node] = 1;
            dfsVisited[node] = 0;
        }
        return safe;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> visited(n, 0), dfsVisited(n, 0);
        vector<int> check(n, 0);                 

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(adj, visited, dfsVisited, check, i);
            }
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (check[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};