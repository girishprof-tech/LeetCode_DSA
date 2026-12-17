class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;

        unordered_set<int> st;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) st.insert(i);
        }

        if (st.empty()) return true;

        for (auto id : st) {
            if (id == n - 1) continue;
            int i = id - 1;

            while (i >= 0) {
                if (nums[i] > id - i) break;
                i--;
            }

            if (i == -1) return false;
        }

        return true;
    }
};