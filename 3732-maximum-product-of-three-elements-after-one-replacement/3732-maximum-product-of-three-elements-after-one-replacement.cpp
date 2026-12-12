class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        int first = -1, second = -1;

        for (int i = 0; i < n; i++) {
            if (abs(nums[i]) >= first) {
                second = first;
                first = abs(nums[i]);
            }
            else if (abs(nums[i]) >= second) {
                second = abs(nums[i]);
            }
        }

        return 1LL * first * second * 100000;
    }
};