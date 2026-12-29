class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<int>& visited, vector<int>& dfsVisited, int node, int parent) {
        visited[node] = 1;
        dfsVisited[node] = 1;

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                if (!dfs(adj, visited, dfsVisited, neighbour, node)) return false;
            }
            else if (dfsVisited[neighbour]) return false;
        }

        dfsVisited[node] = 0;

        return true;
    }
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        for (int i = 0; i < pre.size(); i++) {
            adj[pre[i][0]].push_back(pre[i][1]);
        }

        vector<int> visited(n, 0), dfsVisited(n, 0);

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                if (!dfs(adj, visited, dfsVisited, i, -1)) return false;
            }
        }

        return true;
    }
};