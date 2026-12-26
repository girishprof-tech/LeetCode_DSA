class Solution {
public:
    void recr(vector<vector<int>>& grid, int r, int c) {
        if (grid[r][c] == 0) return;
        grid[r][c] = 0;

        if (r > 0) recr(grid, r - 1, c);
        if (r + 1 < grid.size()) recr(grid, r + 1, c);
        if (c > 0) recr(grid, r, c - 1);
        if (c + 1 < grid[0].size()) recr(grid, r, c + 1);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<pair<int, int>> edges;

        for (int j = 0; j < n; j++) {
            if (grid[0][j] == 1) edges.push_back({0, j});
            if (grid[m - 1][j] == 1) edges.push_back({m - 1, j});
        }

        for (int i = 1; i < m - 1; i++) {
            if (grid[i][0] == 1) edges.push_back({i, 0});
            if (grid[i][n - 1] == 1) edges.push_back({i , n - 1});
        }

        for (int i = 0; i < edges.size(); i++) {
            recr(grid, edges[i].first, edges[i].second);
        }

        int cnt = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) cnt++;
            }
        }

        return cnt;
    }
};