class Solution {
public:
    void helper(vector<vector<char>>& grid, int r, int c) {
        if (grid[r][c] != '1') return;
        grid[r][c] = '0';

        if (r > 0) helper(grid, r - 1, c);
        if (r < grid.size()-1) helper(grid, r + 1, c);
        if (c > 0) helper(grid, r, c - 1);
        if (c < grid[0].size()-1) helper(grid, r, c + 1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1') {
                    cnt++;
                    helper(grid, i, j);
                }
            }
        }

        return cnt;
    }
};