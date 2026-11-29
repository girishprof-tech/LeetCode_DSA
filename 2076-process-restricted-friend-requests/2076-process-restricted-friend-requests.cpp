class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int a) {
        if (parent[a] == a)
            return a;
        return parent[a] = find(parent[a]);
    }

    bool Union(vector<vector<int>>& restrictions, int a, int b) {
        int u = find(a), v = find(b);

        if (u == v) return true;

        for (auto& r : restrictions) {
            if ((find(r[0]) == u && find(r[1]) == v) ||
                (find(r[0]) == v && find(r[1]) == u)) {
                return false;
            }
        }

        if (rank[u] < rank[v]) swap(u, v);
        parent[v] = u;
        if (rank[u] == rank[v]) rank[u]++;

        return true;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> ans(requests.size());

        for (int i = 0; i < n; i++) {
            parent.push_back(i);
            rank.push_back(1);
        }

        for (int i = 0; i < requests.size(); i++) {
            ans[i] = Union(restrictions, requests[i][0], requests[i][1]);
        }

        return ans;
    }
};