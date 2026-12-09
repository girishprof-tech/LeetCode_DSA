class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length();
        int n = sub.length();

        set<pair<char, char>> st;
        for (vector<char>& pair : mappings) {
            st.insert({pair[0], pair[1]});
        }

        int i = 0, j = n - 1;
        while (j < m) {
            int l = 0;
            for (int k = i; k <= j; k++) {
                if (s[k] != sub[l] && st.find({sub[l], s[k]}) == st.end()) break;
                
                if (l == n - 1) return true;
                l++;
            }

            i++, j++;
        }

        return false;
    }
};