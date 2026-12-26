class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }

        vector<vector<int>> buckets(n);

        for (auto it : mpp) {
            buckets[it.second - 1].push_back(it.first);
        }

        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < buckets[i].size(); j++) {
                ans.push_back(buckets[i][j]);

                if (ans.size() >= k) break;
            }

            if (ans.size() >= k) break;
        }

        return ans;
    }
};