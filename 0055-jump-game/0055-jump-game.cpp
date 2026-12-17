class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;

        for (int i = 0; i < n - 1; i++) {

            if (nums[i] == 0) {
                int id = i - 1;

                while (id >= 0) {
                    if (nums[id] > i - id) break;
                    id--;
                }

                if (id == -1) return false;
            }
        }

        return true;
    }
};