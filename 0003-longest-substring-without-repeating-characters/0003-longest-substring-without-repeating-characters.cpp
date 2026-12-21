class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n == 0) return 0;

        int maxLen = 1;
        int i = 0, j = 1;
        unordered_set<char> st;
        st.insert(s[i]);

        while (j < n) {
            if (st.count(s[j])) {
                while (s[i] != s[j]) {
                    st.erase(s[i]);
                    i++;
                }
                i++;
            }
            
            st.insert(s[j]);
            maxLen = max(maxLen, j - i + 1);
            j++;
        }

        return maxLen;
    }
};