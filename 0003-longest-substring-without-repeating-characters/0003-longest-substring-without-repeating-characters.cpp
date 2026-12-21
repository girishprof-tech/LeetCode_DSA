class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n == 0) return 0;

        int maxLen = 1;
        int i = 0, j = 1;
        unordered_map<char, int> mpp;
        mpp[s[0]] = 0;

        while (j < n) {
            if (mpp.count(s[j]) && (mpp[s[j]] >= i)) {
                i = mpp[s[j]] + 1;
            }
            
            mpp[s[j]] = j;
            maxLen = max(maxLen, j - i + 1);
            j++;
        }

        return maxLen;
    }
};