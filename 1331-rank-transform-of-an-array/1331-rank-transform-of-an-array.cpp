struct Compare {
    bool operator()(pair<int, int> a, pair<int, int> b) {
        return a > b;
    }
};

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> pq;

        for (int i = 0; i < n; i++) {
            pq.push({arr[i], i});
        }

        int rank = 0, last = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (last != pq.top().first) {
                rank++;
                last = pq.top().first;
            }

            ans[pq.top().second] = rank;
            pq.pop();
        }

        return ans;
    }
};