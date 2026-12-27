class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> time(m, vector<int>(n, INT_MAX));
        queue<tuple<int, int, int>> q;
        
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};

        for (int i=0; i<m; i++){ 
            for (int j=0; j<n; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j, 0});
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

                if (nrow >= 0 && ncol >= 0 && nrow < m && ncol < n && grid[nrow][ncol] == 1 && time[nrow][ncol] > t + 1) {
                    q.push({nrow, ncol, t + 1});
                    time[nrow][ncol] = t + 1;
                    ans = max(t + 1, ans);
                }
            }
        }

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j] == 1 && time[i][j] == INT_MAX) {
                    cout << i << " " << j << "\n";
                    return -1;
                }
            }
        }

        return ans;
    }
};