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
        queue<pair<int, int>> q;

        for (int j = 0; j < n; j++) {
            if (grid[0][j] == 1) q.push({0, j});
            if (grid[m - 1][j] == 1) q.push({m - 1, j});
        }

        for (int i = 1; i < m - 1; i++) {
            if (grid[i][0] == 1) q.push({i, 0});
            if (grid[i][n - 1] == 1) q.push({i , n - 1});
        }

        while (!q.empty()) {
            recr(grid, q.front().first, q.front().second);
            q.pop();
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