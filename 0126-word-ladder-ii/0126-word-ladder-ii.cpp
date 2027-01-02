class Solution {
public:
    void dfs(vector<vector<string>>& ans, vector<string>& vec, unordered_set<string>& st, unordered_map<string, int>& levels, string& beginWord) {
        string temp = vec.back();
        if (levels[temp] == 0) {
            if (temp == beginWord) {
                reverse(vec.begin(), vec.end());
                ans.push_back(vec);
                reverse(vec.begin(), vec.end());
            }
            return;
        }

        for (int i = 0; i < temp.length(); i++) {
            string word = temp;

            for (char ch = 'a'; ch <= 'z'; ch++) {
                word[i] = ch;

                if (st.count(word) > 0 && levels[word] < levels[temp]) {
                    vec.push_back(word);
                    dfs(ans, vec, st, levels, beginWord);
                    vec.pop_back();
                }
            }
        }
    }
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size(), m = beginWord.length();
        unordered_set<string> st(wordList.begin(), wordList.end());
        st.insert(beginWord);

        unordered_map<string, int> levels;
        levels[beginWord] = 0;

        queue<string> q;
        q.push(beginWord);

        while (!q.empty()) {
            string word = q.front();
            int level = levels[word];
            q.pop();

            for (int i = 0; i < m; i++) {
                string temp = word;
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    temp[i] = ch;

                    if (st.count(temp) > 0) {
                        if (levels.count(temp) == 0) {
                            levels[temp] = level + 1;
                            q.push(temp);
                        }
                    }
                }
            }
        }

        vector<vector<string>> ans;
        vector<string> vec = {endWord};

        dfs(ans, vec, st, levels, beginWord);

        return ans;
    }
};