class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 0) continue;

                if (i > 0 && land[i - 1][j] == 1) continue;
                if (j > 0 && land[i][j - 1] == 1) continue;

                int r = i, c = j;

                while (j + 1 < n && land[i][j + 1] == 1) j++;
                while (r + 1 < m && land[r + 1][j] == 1) r++;

                ans.push_back({i, c, r, j});
            }
        }

        return ans;
    }
};