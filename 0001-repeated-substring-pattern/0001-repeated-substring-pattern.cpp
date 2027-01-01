class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.length();

        for (int i = 0; i < n/2; i++) {
            int len = i + 1;
            if (n % len) continue;
            int ptr = 0;

            int j = i + 1;
            for (j; j < n; j++) {
                if (s[ptr] != s[j]) break;
                ptr = (ptr + 1) % len;
            }

            if (j == n) return true;
        }

        return false;
    }
};