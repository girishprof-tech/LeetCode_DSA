class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        long long mini = INT_MAX;

        long long front = 0;
        long long last = 0;
        for (int i = 0; i < n; i++) last += nums[i];

        for (int i = 0; i < n - 1; i++) {
            front += nums[i];
            last -= nums[i];

            long long left = front / (i + 1);
            long long right = last / (n - 1 - i);

            long long val = abs(left - right);
            if (val < mini) {
                mini = val;
                ans = i;
            }
        }

        front += nums[n - 1];
        if (mini > front / n) return n - 1;

        return ans;
    }
};