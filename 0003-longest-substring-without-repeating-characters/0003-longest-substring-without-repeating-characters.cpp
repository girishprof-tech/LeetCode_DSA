class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n == 0) return 0;

        int maxLen = 1;
        int i = 0, j = 1;
        vector<int> hash(256, -1);
        hash[s[i]] = i;

        while (j < n) {
            if (hash[s[j]] >= i) {
                i = hash[s[j]] + 1;
            }
            
            hash[s[j]] = j;
            maxLen = max(maxLen, j - i + 1);
            j++;
        }

        return maxLen;
    }
};