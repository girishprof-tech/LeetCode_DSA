class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, vector<int>& dfsVisited, vector<int>& ans, int node) {
        visited[node] = 1;
        dfsVisited[node] = 1;
        bool safe = true;

        for (int neighbour : graph[node]) {
            if (!visited[neighbour]) {
                if (!dfs(graph, visited, dfsVisited, ans, neighbour)) safe = false;
            }
            else if (dfsVisited[neighbour]) {
                safe = false; 
            }
        }

        if (safe) dfsVisited[node] = 0, ans.push_back(node);
        return safe;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n, 0), dfsVisited(n, 0);
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(graph, visited, dfsVisited, ans, i);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};