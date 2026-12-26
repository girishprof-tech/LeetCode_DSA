class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans(k);

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }

        priority_queue<pair<int, int>> pq;
        for (auto it : mpp) {
            pq.push({it.second, it.first});
        }

        for (int i = 0; i < k; i++) {
            ans[i] = pq.top().second;
            pq.pop();
        }

        return ans;
    }
};