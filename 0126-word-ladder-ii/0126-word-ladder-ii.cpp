class Solution {
private:
    void dfs(vector<vector<string>>& ans, vector<string>& vec, unordered_map<string, int>& levels, string& beginWord) {
        string temp = vec.back();
        int size = temp.length();

        if (temp == beginWord) {
            reverse(vec.begin(), vec.end());
            ans.push_back(vec);
            reverse(vec.begin(), vec.end());
            return;
        }

        for (int i = 0; i < size; i++) {
            string word = temp;

            for (char ch = 'a'; ch <= 'z'; ch++) {
                word[i] = ch;

                if (levels.find(word) != levels.end() && levels[word] < levels[temp]) {
                    vec.push_back(word);
                    dfs(ans, vec, levels, beginWord);
                    vec.pop_back();
                }
            }
        }
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size(), m = beginWord.length();
        unordered_set<string> st(wordList.begin(), wordList.end());
        st.erase(beginWord);

        unordered_map<string, int> levels;
        levels[beginWord] = 0;

        queue<string> q;
        q.push(beginWord);

        while (!q.empty()) {
            string word = q.front();
            int level = levels[word];
            q.pop();

            if (word == endWord) break;

            for (int i = 0; i < m; i++) {
                string temp = word;
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    temp[i] = ch;

                    if (st.count(temp)) {
                        levels[temp] = level + 1;
                        q.push(temp);
                        st.erase(temp);
                    }
                }
            }
        }
        if (levels.find(endWord) == levels.end()) return {};

        vector<vector<string>> ans;
        vector<string> vec = {endWord};

        dfs(ans, vec, levels, beginWord);
        return ans;
    }
};