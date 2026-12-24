class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);

        map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[arr[i]] = 0;
        }

        int rank = 1;
        for (auto it : mpp) {
            mpp[it.first] = rank;
            rank++;
        }

        for (int i = 0; i < n; i++) {
            ans[i] = mpp[arr[i]];
        }

        return ans;
    }
};