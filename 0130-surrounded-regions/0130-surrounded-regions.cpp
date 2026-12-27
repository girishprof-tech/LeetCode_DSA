class Solution {
public:

    void dfs(vector<vector<char>>& board, int i, int j) {
        int del[] = {-1, 0, 1, 0, -1};
        board[i][j] = '#';
        
        for (int k=0; k<4; k++) {
            int nr = i + del[k], nc = j + del[k + 1];

            if (nr >= 0 && nc >= 0 && nr < board.size() && nc < board[0].size() && board[nr][nc] == 'O') {
                dfs(board, nr, nc);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();

        for (int j=0; j<n; j++) {
            if (board[0][j] == 'O') dfs(board, 0, j);
            if (board[m-1][j] == 'O') dfs(board, m-1, j);
        }

        for (int i=1; i<m-1; i++) {
            if (board[i][0] == 'O') dfs(board, i, 0);
            if (board[i][n-1] == 'O') dfs(board, i, n-1);
        }

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                else if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};