class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length(), n = t.length();
        if (m > n) return false;

        vector<int> pre(m + 1, n + 1);
        vector<int> suff(m + 1, -1);

        pre[0] = 0;
        for (int i = 0, j = 0; i < n && j < m; i++) {
            if (t[i] == s[j]) {
                j++;
                pre[j] = i + 1;
            }
        }

        suff[m] = n;
        for (int i = n - 1, j = m; i >= 0 && j > 0; i--) {
            if (t[i] == s[j - 1]) {
                j--;
                suff[j] = i;
            }
        }

        for (int i = 0; i < m; i++) {
            if (pre[i] < suff[i + 1]) return true;
        }

        return false;
    }
};