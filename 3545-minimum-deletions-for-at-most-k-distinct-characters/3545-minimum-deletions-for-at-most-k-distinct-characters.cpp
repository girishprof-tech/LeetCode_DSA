class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        int dist = 0;
        for (int i = 0; i < s.length(); i++) {
            if (freq[s[i] - 'a'] == 0) dist++;
            freq[s[i] - 'a']++;
        }

        if (dist <= k) return 0;

        sort(freq.begin(), freq.end(), [](int a, int b) {
            return a > b;
        });

        int ans = 0;
        for (int i = k; i < dist; i++) {
            ans += freq[i];
        }
        return ans;
    }
};