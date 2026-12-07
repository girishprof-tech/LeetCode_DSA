class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        if (n == 1) return hamsters[0] == 'H' ? -1 : 0;
        if (n == 2) {
            int cnt = 0;
            if (hamsters[0] == '.') cnt++;
            if (hamsters[1] == '.') cnt++;

            if (cnt == 0) return -1;
            else if (cnt == 1) return 1;
            else return 0;
        }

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