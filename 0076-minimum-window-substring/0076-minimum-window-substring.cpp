class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();

        vector<int> hash(256, 0);
        int minLen = INT_MAX, id = -1;
        int l = 0, cnt = 0;

        for (int i = 0; i < t.length(); i++) {
            hash[t[i]]++;
        }

        for (int r = 0; r < n; r++) {
            if (hash[s[r]] > 0) cnt++;
            hash[s[r]]--;

            while (cnt == t.length()) {
                if (minLen > r - l + 1) {
                    minLen = r - l + 1;
                    id = l;
                }
                
                hash[s[l]]++;
                if (hash[s[l]] > 0) cnt--;
                l++;
            }
        }

        if (minLen == INT_MAX) return "";
        return s.substr(id, minLen);
    }
};