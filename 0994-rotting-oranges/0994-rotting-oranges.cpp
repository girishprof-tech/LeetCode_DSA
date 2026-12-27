class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<tuple<int, int, int>> q;
        vector<vector<int>> visited(m, vector<int>(n, 0));
        
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};

        for (int i=0; i<m; i++){ 
            for (int j=0; j<n; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j, 0});
                    visited[i][j] = 1;
                }
            }
        }

        int ans = 0;

        while (!q.empty()) {
            auto [r, c, t] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nrow = r + delrow[i];
                int ncol = c + delcol[i];

                if (nrow >= 0 && ncol >= 0 && nrow < m && ncol < n && grid[nrow][ncol] == 1 && !visited[nrow][ncol]) {
                    q.push({nrow, ncol, t + 1});
                    visited[nrow][ncol] = 1;
                    ans = max(t + 1, ans);
                }
            }
        }

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) return -1;
            }
        }

        return ans;
    }
};