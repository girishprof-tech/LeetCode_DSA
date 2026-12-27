class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> time(m, vector<int>(n, INT_MAX));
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

        while (!q.empty()) {
            auto [r, c, t] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nrow = r + delrow[i];
                int ncol = c + delcol[i];

                if (nrow >= 0 && ncol >= 0 && nrow < m && ncol < n && !visited[nrow][ncol] && grid[nrow][ncol] == 1 && time[nrow][ncol] > t + 1) {
                    q.push({nrow, ncol, t + 1});
                    visited[nrow][ncol] = 1;
                    time[nrow][ncol] = t + 1;
                }
            }
        }

        int ans = 0;
        for (int i=0; i<m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    cout << i << " " << j << "\n";
                    return -1;
                }
                if (time[i][j] != INT_MAX) ans = max(time[i][j], ans);
            }
        }

        return ans;
    }
};