class Solution {
public:
    void helper(vector<vector<char>>& grid, vector<vector<int>>& visited, int r, int c) {
        if (visited[r][c] == 1 || grid[r][c] == '0') return;

        int m = grid.size(), n = grid[0].size();
        visited[r][c] = 1;

        if (r > 0) helper(grid, visited, r - 1, c);
        if (r < m - 1) helper(grid, visited, r + 1, c);
        if (c > 0) helper(grid, visited, r, c - 1);
        if (c < n - 1) helper(grid, visited, r, c + 1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1' && visited[i][j] == 0) {
                    cnt++;
                    helper(grid, visited, i, j);
                }
            }
        }

        return cnt;
    }
};