class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();

        vector<int> left(n);
        left[0] = 1;

        int lastCandies = 1;
        for (int i = 1; i < n; i++) {
            if (ratings[i] > ratings[i - 1]) {
                lastCandies++;
            }
            else {
                lastCandies = 1;
            }

            left[i] = lastCandies;
        }

        int candies = left[n - 1];
        lastCandies = 1;

        for (int i = n - 2; i >= 0; i--) {
            if (ratings[i + 1] < ratings[i]) {
                lastCandies++;
            }
            else {
                lastCandies = 1;
            }

            candies += max(lastCandies, left[i]);
        }

        return candies;
    }
};