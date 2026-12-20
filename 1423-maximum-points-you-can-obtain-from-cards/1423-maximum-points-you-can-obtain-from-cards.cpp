class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int i = 0, j = 0;
        int mn = 0;

        while (j <= n - k - 1) {
            mn += cardPoints[j];
            j++;
        }

        int sum = mn, total = mn;
        while (j < n) {
            total += cardPoints[j];
            
            sum += cardPoints[j];
            sum -= cardPoints[i];
            i++, j++;

            mn = min(mn, sum);
        }

        return total - mn;
    }
};