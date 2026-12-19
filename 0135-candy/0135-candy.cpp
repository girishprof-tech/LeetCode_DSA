class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int candies = 1;

        int i = 1;
        int last = 1;

        while (i < n) {
            while (i < n && ratings[i - 1] < ratings[i]) {
                last++;
                candies += last;
                i++;
            }

            int corner = last;
            last = 0;

            while (i < n && ratings[i - 1] > ratings[i]) {
                last++;
                candies += last;
                i++;
            }

            if (last + 1 > corner) candies += last + 1 - corner;

            while (i < n && ratings[i - 1] == ratings[i]) {
                candies++;
                i++;
            }

            last = 1;
        }

        return candies;
    }
};