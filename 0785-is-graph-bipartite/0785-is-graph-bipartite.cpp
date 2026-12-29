class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, unordered_set<int>& A, unordered_set<int>& B, int node, int parent, char group) {
        visited[node] = 1;

        for (int neighbour: graph[node]) {
            if (!visited[neighbour]) {
                if (group == 'A') {
                    B.insert(neighbour);
                    if (!dfs(graph, visited, A, B, neighbour, node, 'B')) return false;
                }
                else {
                    A.insert(neighbour);
                    if (!dfs(graph, visited, A, B, neighbour, node, 'A')) return false;
                }
            }
            else if (parent != neighbour) {
                if (group == 'A' && A.count(neighbour)) return false;
                if (group == 'B' && B.count(neighbour)) return false;
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n, 0);

        unordered_set<int> A;
        unordered_set<int> B;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                A.insert(i);
                if (!dfs(graph, visited, A, B, i, -1, 'A')) return false;
            }
        }

        return true;
    }
};