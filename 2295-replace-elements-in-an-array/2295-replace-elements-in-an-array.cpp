class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        vector<int> hash(1000001);
        for (int i = 0; i < n; i++) {
            hash[nums[i]] = i;
        }

        for (auto& op : operations) {
            int idx = hash[op[0]];
            nums[idx] = op[1];
            hash[op[1]] = idx;
        }

        return nums;
    }
};