class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        long long it = 1;
        for (int i = 0; i <= 31; i++) {
            int cnt = 0;
            for (int j = 0; j < nums.size(); j++) {
                if (nums[j] & (1 << i)) cnt++;
            }

            if (cnt % 3) ans += it;
            it *= 2;
        }
        return ans;
    }
};