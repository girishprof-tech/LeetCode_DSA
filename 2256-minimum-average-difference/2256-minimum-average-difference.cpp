class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long mini = INT_MAX;

        long long front = 0, last = 0;
        for (int i = 0; i < n; i++) last += nums[i];

        for (int i = 0; i < n; i++) {
            front += nums[i];

            long long left = front / (i + 1);
            long long right = (last - front) / max(n - 1 - i, 1);

            long long val = abs(left - right);
            if (val < mini) {
                mini = val;
                ans = i;
            }
        }

        return ans;
    }
};