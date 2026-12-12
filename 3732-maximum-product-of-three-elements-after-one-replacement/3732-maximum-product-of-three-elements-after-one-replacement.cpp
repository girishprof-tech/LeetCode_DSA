class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size(), first = -1, second = -1;

        for (int i = 0; i < n; i++) {
            int num = abs(nums[i]);
            if (num >= first) {
                second = first;
                first = num;
            }
            else if (num >= second) {
                second = num;
            }
        }

        return first * 100000LL * second;
    }
};