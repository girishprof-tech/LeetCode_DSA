class Solution {
public:
    int helper(vector<int>& nums, int goal) {
        int n = nums.size();
        long long cnt = 0;
        int sum = 0;
        int l = 0, r = 0;

        while (r < n) {
            sum += nums[r];

            while (sum > goal) {
                sum -= nums[l];
                l++;
            }

            cnt += r - l + 1;
            r++;
        }

        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        if (goal == 0) return helper(nums, goal);
        return helper(nums, goal) - helper(nums, goal - 1);
    }
};