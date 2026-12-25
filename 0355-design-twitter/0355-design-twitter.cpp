class Twitter {
    int time = 0;
    vector<unordered_set<int>> follows;
    vector<vector<pair<int, int>>> posts;

public:
    Twitter() : follows(501), posts(501) {}
    
    void postTweet(int userId, int tweetId) {
        posts[userId].push_back({++time, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        // tuple = {time, userId, index of the posts vector}
        priority_queue<tuple<int, int, int>> pq;

        auto addUser = [&](int user) {
            int idx = (int)posts[user].size() - 1;

            if (idx >= 0) {
                pq.push({posts[user][idx].first, user, idx});
            }
        };

        addUser(userId);

        for (int f : follows[userId]) {
            addUser(f);
        }

        vector<int> ans;

        while (!pq.empty() && ans.size() < 10) {
            auto [t, user, i] = pq.top();
            pq.pop();

            ans.push_back(posts[user][i].second);

            if (i >= 1) {
                pq.push({posts[user][i - 1].first, user, i - 1});
            }
        }

        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */