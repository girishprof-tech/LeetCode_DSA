class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        vector<pair<int, int>> p(n);

        for (int i = 0; i < n; i++) {
            p[i] = {arr[i], i};
        }

        sort(p.begin(), p.end());

        int rank = 0, last = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (last != p[i].first) {
                rank++;
                last = p[i].first;
            }

            ans[p[i].second] = rank;
        }

        return ans;
    }
};