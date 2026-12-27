class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        vector<vector<int>> ans(m, vector<int>(n, 0));
        queue<pair<int, int>> q;

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (mat[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        int del[] = {-1, 0, 1, 0, -1};

        int dist = 0;
        while (!q.empty()) {
            int size = q.size();
            dist++;

            for (int i=0; i<size; i++) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for (int j=0; j<4;j++){ 
                    int nrow = r + del[j], ncol = c + del[j + 1];

                    if (nrow>=0 && ncol>=0 && nrow<m && ncol<n && mat[nrow][ncol] == 1 && ans[nrow][ncol] == 0) {
                        ans[nrow][ncol] = 1 + ans[r][c];
                        q.push({nrow, ncol});
                    }
                }
            }
        }

        return ans;
    }
};