class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n = nums.size();
        if (n == 2) return nums;

        vector<int> ans;
        unordered_map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }
        
        for (auto it : mpp) {
            if (it.second == 1) ans.push_back(it.first);
            if (ans.size() == 2) break;
        }

        return ans;
    }
};