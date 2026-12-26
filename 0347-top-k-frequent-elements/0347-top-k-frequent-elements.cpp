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
        int id = -1;

        for (auto it : mpp) {
            buckets[it.second - 1].push_back(it.first);
            if (it.second - 1 > id) id = it.second - 1; 
        }

        while (ans.size() < k) {
            int size = min(k - (int)ans.size(), (int)buckets[id].size());
            if (size == 0) {
                id--;
                continue;
            }

            for (int i = 0; i < size; i++) {
                ans.push_back(buckets[id][i]);
            }
            id--;
        }

        return ans;
    }
};