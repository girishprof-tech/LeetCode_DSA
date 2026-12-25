struct Compare {
    bool operator()(pair<char, int> a, pair<char, int> b) {
        if (a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    }
};

class Solution {
public:
    int leastInterval(vector<char>& tasks, int k) {
        int n = tasks.size();
        if (k == 0) return n;

        priority_queue<pair<char, int>, vector<pair<char, int>>, Compare> pq;
        vector<int> freq(26, 0);

        for (int i = 0; i < n; i++) {
            freq[tasks[i] - 'A']++;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                pq.push({'A' + i, freq[i]});
                freq[i] = 0;
            }
        }

        int ans = 0;

        while (!pq.empty()) {
            int cnt = 0;
            vector<pair<char, int>> temp;

            while (cnt != k + 1 && !pq.empty()) {
                char ch = pq.top().first;
                int t = pq.top().second;
                pq.pop();

                if (t > 1) temp.push_back({ch, t - 1});
                cnt++;
            }

            for (auto i : temp) {
                pq.push(i);
            }

            if (!pq.empty() && cnt < k + 1) ans += k + 1;
            else ans += cnt;
        }

        return ans;
    }
};