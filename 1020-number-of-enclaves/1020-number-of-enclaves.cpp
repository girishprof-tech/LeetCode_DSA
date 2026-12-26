class Solution {
public:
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
        
        int delrow[] = {-1, 0, +1, 0};
        int delcol[] = {0, -1, 0, +1};

        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            if (grid[row][col] == 0) continue;
            grid[row][col] = 0;

            for (int i = 0; i < 4; i++) {
                int nrow = row + delrow[i];
                int ncol = col + delcol[i];

                if (nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && grid[nrow][ncol] == 1) {
                    q.push({nrow, ncol});
                }
            }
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