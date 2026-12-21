class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int sum = 0;
        for (int i = n - k; i < n; i++) {
            sum += cardPoints[i];
        }

        int ans = sum;
        int i = 0, j = n - k;
        while (j < n) {
            sum += cardPoints[i];
            sum -= cardPoints[j];
            i++, j++;

            ans = max(ans, sum);
        }

        return ans;
    }
};