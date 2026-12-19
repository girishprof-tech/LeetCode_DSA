class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();

        vector<int> starts(n), ends(n);
        for (int i = 0; i < n; i++) {
            starts[i] = intervals[i][0];
            ends[i] = intervals[i][1];
        }

        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        int groups = 0, open = 0;
        int i = 0, j = 0;
        while (i < n) {
            if (starts[i] <= ends[j]) {
                if (open == 0) groups++;
                else open--;
                i++;
            }
            else {
                open++;
                j++;
            }
        }
        return groups;
    }
};