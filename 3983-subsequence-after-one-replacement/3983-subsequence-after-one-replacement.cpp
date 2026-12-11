class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int exact = 0, fixed = 0;

        for (char ch : t) {
            int next = fixed;
            if (fixed < n && s[fixed] == ch) next++;
            next = max(next, exact + 1);

            if (exact < n && s[exact] == ch) exact++;
            fixed = next;
        }

        return fixed >= n;
    }
};