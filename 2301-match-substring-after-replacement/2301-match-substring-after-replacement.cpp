class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length();
        int n = sub.length();

        bool allowed[128][128] = {};
        for (auto& p : mappings) {
            allowed[p[0]][p[1]] = true;
        }

        int i = 0, j = n - 1;
        while (j < m) {
            int l = 0;
            for (int k = i; k <= j; k++) {
                if (s[k] != sub[l] && !allowed[sub[l]][s[k]]) break;

                if (l == n - 1) return true;
                l++;
            }

            i++, j++;
        }

        return false;
    }
};