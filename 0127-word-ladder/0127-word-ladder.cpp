class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        // int n = wordList.size(), m = beginWord.size();

        // int end = -1;
        // vector<vector<int>> adj(n + 1);

        // for (int i = 0; i <= n; i++) {
        //     string s1;
            
        //     if (i == 0) s1 = beginWord;
        //     else s1 = wordList[i - 1];

        //     if (s1 == endWord) end = i;

        //     for (int j = i + 1; j <= n; j++) {
        //         string s2 = wordList[j - 1];

        //         int diff = 0;
        //         for (int k = 0; k < m; k++) {
        //             if (s1[k] != s2[k]) diff++;
        //             if (diff > 1) break;
        //         }

        //         if (diff == 1) {
        //             adj[i].push_back(j);
        //             adj[j].push_back(i);
        //         }
        //     }
        // }

        // if (end == -1) return 0;

        // vector<int> visited(n+1);
        // visited[0] = 1;
        // int d = 0;

        // queue<int> q;
        // q.push(0);

        // while (!q.empty()) {
        //     int size = q.size();
        //     d++;

        //     for (int i = 0; i < size; i++) {
        //         int u = q.front();
        //         q.pop();

        //         for (int v : adj[u]) {
        //             if (v == end) return d + 1;

        //             if (!visited[v]) {
        //                 visited[v] = 1;
        //                 q.push(v);
        //             }
        //         }

        //     }
        // }

        // return 0;

        int n = wordList.size(), m = beginWord.size();

        unordered_set<string> st;
        for (int i=0; i<n; i++) {
            st.insert(wordList[i]);
        }

        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        st.erase(beginWord);

        while (!q.empty()){
            string s = q.front().first;
            int d = q.front().second;
            q.pop();

            for (int i = 0; i < m; i++) {
                string temp = s;
                
                for (int j = 0; j < 26; j++) {
                    temp[i] = 'a' + j;

                    if (st.count(temp)) {
                        if (temp == endWord) return d + 1;
                        q.push({temp, d + 1});
                        st.erase(temp);
                    }
                }
            }
        }

        return 0;
    }
};