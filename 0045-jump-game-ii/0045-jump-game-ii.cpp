class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        unordered_map<int, int> mpp;
        mpp[0] = 0;

        int i = 0, j = 1;
        while (j < n) {
            for (j; j < n && j <= i + nums[i]; j++) {
                mpp[j] = i;
            }
            i++;
        }

        int jumps = 0;
        i = n - 1;
        while (i) {
            jumps++;
            i = mpp[i];
        }

        return jumps;
    }
};