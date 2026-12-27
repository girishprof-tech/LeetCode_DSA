class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<int, int>> q;

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};
        int cntFresh = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if (grid[i][j] == 1) cntFresh++;
            }
        }

        int time = 0;
        int cnt = 0;

        while (!q.empty()) {
            int size = q.size();
            time++;

            for (int j = 0; j < size; j++) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for (int i = 0; i < 4; i++) {
                    int nrow = r + delrow[i];
                    int ncol = c + delcol[i];

                    if (nrow >= 0 && ncol >= 0 && nrow < m && ncol < n &&
                        grid[nrow][ncol] == 1) {
                        q.push({nrow, ncol});
                        grid[nrow][ncol] = 2;
                        cnt++;
                    }
                }
            }
        }

        if (cnt != cntFresh) return -1;

        return max(time - 1, 0);
    }
};