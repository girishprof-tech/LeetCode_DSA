class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        vector<int> mpp(n);
        mpp[0] = 0;

        int i = 0;
        for (int j = 1; j < n; j++) {
            if (j <= i + nums[i]) mpp[j] = i;
            else i++, j--;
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