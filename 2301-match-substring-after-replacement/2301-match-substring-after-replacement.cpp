class Solution {
public:
    struct VectorHash {
        size_t operator()(const pair<char, char> p) const {
            return (static_cast<unsigned char>(p.first) << 8) | static_cast<unsigned char>(p.second);
        }
    };
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length();
        int n = sub.length();

        unordered_set<pair<char, char>, VectorHash> st;
        for (vector<char>& pa : mappings) {
            pair<char, char> p = {pa[0], pa[1]};
            st.insert(p);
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