class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, int node, int parent) {

        for (int neighbour : graph[node]) {
            if (visited[neighbour] == 0) {
                if (visited[node] == 1) {
                    visited[neighbour] = 2;
                    if (!dfs(graph, visited, neighbour, node)) return false;
                }
                else {
                    visited[neighbour] = 1;
                    if (!dfs(graph, visited, neighbour, node)) return false;
                }
            }
            else if (parent != neighbour) {
                if (visited[node] == visited[neighbour]) return false;
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n, 0);

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                visited[i] = 1;
                if (!dfs(graph, visited, i, -1)) return false;
            }
        }

        return true;
    }
};