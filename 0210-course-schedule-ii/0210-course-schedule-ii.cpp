class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<int>& visited, vector<int>& dfsVisited, vector<int>& ans, int node) {
        visited[node] = 1;
        dfsVisited[node] = 1;

        for (int neighbour: adj[node]) {
            if (!visited[neighbour]) {
                if (!dfs(adj, visited, dfsVisited, ans, neighbour)) return false;
            }
            else if (dfsVisited[neighbour]) return false;
        }

        ans.push_back(node);
        dfsVisited[node] = 0;
        return true;
    }
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        for (int i = 0; i < pre.size(); i++) {
            adj[pre[i][0]].push_back(pre[i][1]);
        }

        vector<int> visited(n, 0), dfsVisited(n, 0);
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                if (!dfs(adj, visited, dfsVisited, ans, i)) return {};
            }
        }

        return ans;
    }
};