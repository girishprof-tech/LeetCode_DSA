class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        int i = 0, j = 0, jumps = 0;
        int maxi = nums[i];

        while (j < n) {
            int mx = 0;

            for (j; j <= maxi && j < n; j++) {
                mx = max(mx, j + nums[j]);
            }
            
            maxi = mx;
            jumps++;
        }

        return jumps;
    }
};