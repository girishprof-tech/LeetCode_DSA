class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (i > 0 && hamsters[i - 1] == '#') continue;

                if (i < n - 2 && hamsters[i + 2] == 'H') {
                    if (hamsters[i + 1] == '.') {
                        i += 2;
                        ans++;
                    }
                    else return -1;
                }
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = '#';
                    ans++;
                }
                else if (i < n - 1 && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = '#';
                    ans++;
                }
                else return -1;
            }
        }

        return ans;
    }
};