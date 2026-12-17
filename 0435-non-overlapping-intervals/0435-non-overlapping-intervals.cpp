class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end(), [](auto a, auto b) {
            return a[1] < b[1];
        });

        int ans = 0, lastTime = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (intervals[i][0] >= lastTime) {
                lastTime = intervals[i][1];
            }
            else {
                ans++;
            }
        }

        return ans;
    }
};