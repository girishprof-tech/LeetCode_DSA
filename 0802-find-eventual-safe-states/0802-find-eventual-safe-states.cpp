class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<vector<int>> adj2(n);
        for (int i = 0; i < n; i++) {
            for (int a : adj[i]) {
                adj2[a].push_back(i);
            }
        }

        vector<int> outdegree(n, 0);
        vector<int> ans;
        queue<int> q;

        for (int i = 0; i < n; i++) {
            outdegree[i] = adj[i].size();
            if (outdegree[i] == 0) q.push(i);
        }                              

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for (int a : adj2[node]) {
                outdegree[a]--;
                if (outdegree[a] == 0) q.push(a);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};