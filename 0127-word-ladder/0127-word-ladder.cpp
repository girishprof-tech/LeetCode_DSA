class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        int m = beginWord.size();

        bool found = false;
        int end = -1;
        vector<vector<int>> adj(n + 1);

        for (int j = 1; j <= n; j++) {
            string s2 = wordList[j - 1];

            int diff = 0;
            for (int i = 0; i < m; i++) {
                if (beginWord[i] != s2[i]) diff++;
                if (diff > 1) break;
            }
            
            if (diff == 1) {
                adj[0].push_back(j);
            }
        }

        for (int i = 1; i <= n; i++) {
            string s1 = wordList[i - 1];
            if (s1 == endWord) {
                found = true;
                end = i;
            }

            for (int j = 1; j <= n; j++) {
                string s2 = wordList[j - 1];

                int diff = 0;
                for (int k = 0; k < m; k++) {
                    if (s1[k] != s2[k]) diff++;
                    if (diff > 1) break;
                }

                if (diff == 1) {
                    adj[i].push_back(j);
                }
            }
        }

        if (!found) return 0;

        vector<int> dist(n+1, -1);
        dist[0] = 0;
        int d = 0;

        queue<int> q;
        q.push(0);

        while (!q.empty()) {
            int size = q.size();
            d++;

            for (int i = 0; i < size; i++) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (v == end) return d + 1;
                    if (dist[v] == -1) {
                        dist[v] = d;
                        q.push(v);
                    }
                }

            }
        }

        return 0;
    }
};