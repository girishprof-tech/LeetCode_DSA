class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        vector<int> prefix(n, 0);

        for (int i=0; i<n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }


        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += diff[i];
            prefix[i] = sum;
        }

        int ans = 0;
        for (int i=0; i<n; i++) {
            if (prefix[i] == 0) {
                ans++;
                i+=2;
            }
        }

        return ans;
    }
};