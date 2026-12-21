class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();

        vector<int> freq(26, 0);
        int maxLen = 0;
        int l = 0, cnt = 0;
        char most = s[0];

        for (int r = 0; r < n; r++) {
            freq[s[r] - 'A']++;

            if (freq[s[r] - 'A'] > freq[most - 'A']) {
                most = s[r];
            }

            if (s[r] != most) cnt++;

            if (cnt > k) {
                freq[s[l] - 'A']--;

                if (s[l] == most) {
                    for (int i = 0; i < 26; i++) {
                        if (freq[i] > freq[most - 'A']) most = 'A' + i;
                    }
                }

                if (s[l] != most) cnt--;
                l++;
            }

            if (cnt <= k) {
                maxLen = max(maxLen, r - l + 1);
            }
        }

        return maxLen;
    }
};