class Solution {
public:
    int pyramidal(vector<vector<int>>& prefix, int r, int c) {
        int m = prefix.size(), n = prefix[0].size() - 1;
        int cnt = 0;

        for (int i = r + 1; i < m; i++) {
            int left = c - (i - r);
            int right = c + (i - r);
            if (right >= n || left < 0) break;

            if (prefix[i][right + 1] - prefix[i][left] == right - left + 1) cnt++;
            else break;
        }

        return cnt;
    }

    int inversePyramidal(vector<vector<int>>& prefix, int r, int c) {
        int m = prefix.size(), n = prefix[0].size() - 1;
        int cnt = 0;

        for (int i = r - 1; i >= 0; i--) {
            int left = c - (r - i);
            int right = c + (r - i);
            if (right >= n || left < 0) break;

            if (prefix[i][right + 1] - prefix[i][left] == right - left + 1) cnt++;
            else break;
        }

        return cnt;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int cnt = 0;

        vector<vector<int>> prefix(m, vector<int>(n + 1, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                prefix[i][j + 1] = prefix[i][j] + grid[i][j];
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    cnt += pyramidal(prefix, i, j);
                    cnt += inversePyramidal(prefix, i, j);
                }
            }
        }

        return cnt;
    }
};