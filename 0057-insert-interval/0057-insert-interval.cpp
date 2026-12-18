class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n = intervals.size();

        int front = -1, back = n;

        for (int i = 0; i < n; i++) {
            if (newInterval[0] > intervals[i][1]) front = i;
            else {
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                break;
            }
        }
        for (int i = n - 1; i >= 0; i--) {
            if (newInterval[1] < intervals[i][0]) back = i;
            else {
                newInterval[1] = max(newInterval[1], intervals[i][1]);
                break;
            }
        }

        vector<vector<int>> ans;

        for (int i = 0; i <= front; i++) {
            ans.push_back(intervals[i]);
        }
        ans.push_back(newInterval);
        for (int i = back; i < n; i++) {
            ans.push_back(intervals[i]);
        }
        
        return ans;
    }
};