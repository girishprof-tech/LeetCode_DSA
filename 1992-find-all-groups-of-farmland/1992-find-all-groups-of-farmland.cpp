class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 0) continue;

                if (i > 0 && land[i-1][j] == 1) continue;
                if (j > 0 && land[i][j - 1] == 1) continue;
                
                vector<int> arr = {i, j};

                while (j < n && land[i][j] == 1) j++;
                j--;

                int k = i;
                while (k < m && land[k][j] == 1) k++;
                k--;

                arr.push_back(k);
                arr.push_back(j);

                ans.push_back(arr);
            }
        }

        return ans;
    }
};