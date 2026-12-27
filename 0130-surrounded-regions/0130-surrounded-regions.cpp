class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        queue<pair<int, int>> q;

        for (int j=0; j<n; j++) {
            if (board[0][j] == 'O') q.push({0, j}), board[0][j] = '#';
            if (board[m-1][j] == 'O') q.push({m-1, j}), board[m - 1][j] = '#';
        }

        for (int i=1; i<m-1; i++) {
            if (board[i][0] == 'O') q.push({i, 0}), board[i][0] = '#';
            if (board[i][n-1] == 'O') q.push({i, n-1}), board[i][n - 1] = '#';
        }

        int del[] = {-1, 0, 1, 0, -1};

        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (int i=0; i<4; i++) {
                int nr = r + del[i], nc = c + del[i + 1];
                if (nr >= 0 && nc >= 0 && nr < m && nc < n && board[nr][nc] == 'O') {
                    board[nr][nc] = '#';
                    q.push({nr, nc});
                }
            }
        }

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                else if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};