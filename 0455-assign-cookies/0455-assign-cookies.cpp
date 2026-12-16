class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int ans = 0;
        int m = g.size(), n = s.size();

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int j = 0;
        for (int i = 0; j < m && i < n; i++) {
            if (g[j] <= s[i]) {
                j++;
                ans++;
            }
        }

        return ans;
    }
};