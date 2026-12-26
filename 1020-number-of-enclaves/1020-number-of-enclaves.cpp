class Solution {
public:
    int recr(vector<vector<int>>& grid, int r, int c) {
        if (r < 0 || c < 0 || r >= grid.size() || c >= grid[0].size()) return -1;
        if (grid[r][c] != 1) return 0;

        grid[r][c] = 0;

        int top = recr(grid, r - 1, c);
        int bottom = recr(grid, r + 1, c);
        int left = recr(grid, r, c - 1);
        int right = recr(grid, r, c + 1);

        if (top == -1 || bottom == -1 || left == -1 || right == -1) return -1;

        return top + bottom + left + right + 1;
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    int num = recr(grid, i, j);
                    if (num != -1) cnt += num;
                }
            }
        }

        return cnt;
    }
};