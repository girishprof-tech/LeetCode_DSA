class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();

        unordered_map<char, int> mpp;
        for (char ch : t) {
            mpp[ch]++;
        }

        unordered_map<char, int> freq;
        int minLen = INT_MAX, id = -1;
        int l = -1, cnt = mpp.size();

        for (int r = 0; r < n; r++) {
            freq[s[r]]++;

            if (mpp.count(s[r])) {
                if (l == -1) l = r;
                
                if (freq[s[r]] == mpp[s[r]]) cnt--;
                else if ((freq[s[r]] > mpp[s[r]]) && (s[l] == s[r])) {
                    freq[s[l]]--;
                    l++;
                    while (l <= r && ((!mpp.count(s[l])) || (freq[s[l]] - 1 >= mpp[s[l]]))) {
                        freq[s[l]]--;
                        l++;
                    }
                }
            }

            if (cnt == 0) {
                if (minLen > r - l + 1) {
                    minLen = r - l + 1;
                    id = l;
                }

                freq[s[l]]--;
                if (freq[s[l]] < mpp[s[l]]) cnt++;
                l++;

                while (l <= r && ((!mpp.count(s[l])) || (freq[s[l]] - 1 >= mpp[s[l]]))) {
                    freq[s[l]]--;
                    l++;
                }

            }
        }

        if (minLen == INT_MAX) return "";
        return s.substr(id, minLen);
    }
};