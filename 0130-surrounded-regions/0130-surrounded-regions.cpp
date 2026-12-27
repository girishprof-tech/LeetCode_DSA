class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));
        queue<pair<int, int>> q;

        for (int j=0; j<n; j++) {
            if (board[0][j] == 'O') q.push({0, j}), visited[0][j] = 1;
            if (board[m-1][j] == 'O') q.push({m-1, j}), visited[m - 1][j] = 1;
        }

        for (int i=1; i<m-1; i++) {
            if (board[i][0] == 'O') q.push({i, 0}), visited[i][0] = 1;
            if (board[i][n-1] == 'O') q.push({i, n-1}), visited[i][n - 1] = 1;
        }

        int del[] = {-1, 0, 1, 0, -1};

        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (int i=0; i<4; i++) {
                int nr = r + del[i], nc = c + del[i + 1];
                if (nr >= 0 && nc >= 0 && nr < m && nc < n && !visited[nr][nc] && board[nr][nc] == 'O') {
                    visited[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (board[i][j] == 'O' && !visited[i][j]) board[i][j] = 'X';
            }
        }
    }
};